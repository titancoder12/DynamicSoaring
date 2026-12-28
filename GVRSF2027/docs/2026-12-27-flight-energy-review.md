# How can we tell whether powered dynamic soaring saves battery energy?

**Research review · December 27, 2026 · GVRSF 2027**

A longer flight can use less battery if the aircraft encounters more favourable winds. To test powered dynamic soaring, compare the same aircraft over the same forward distance and check elapsed time, wind by height and the energy stored in altitude and airspeed. A battery saving and evidence for its cause are two separate results.

**Authorship.** OpenAI Codex prepared this literature review and comparison. The published studies, student calculations and planned tests are identified separately. No flight result is reported here.

[Route planning](#1-what-the-route-planning-study-tested) · [Project comparison](#2-project-comparison) · [Novelty](#3-scientific-novelty-and-the-closest-prior-work) · [Priorities](#4-technical-priorities-and-timing) · [Reading list](#5-reading-trail-for-the-next-review)

## Three questions that can otherwise get confused

| Question | Evidence that would address it |
| --- | --- |
| Can a longer route use less energy? | Compare feasible routes to the same destination, including time, altitude history and available winds. Dong et al. demonstrated this in simulation. |
| Did this aircraft need less battery energy to make the same progress? | Measure every battery input and compare matched runs on the same aircraft. This is the planned primary test. |
| Did the aircraft harvest energy from a wind gradient? | Show a suitable gradient, the aircraft’s motion through it, and evidence distinguishing shear from ordinary tailwind, rising air, propulsion and spending height or speed. This is a stronger claim. |

**Start here for the next work session.** Keep [Activity 006 revision 3](activities/2026-12-21-activity-006.md) moving. The only immediate relevance to procurement is whether the existing instrumentation plan can support those last two questions. No new routing algorithm, new processor or extra sensor is justified by this reading alone.

## 1. What the route-planning study tested

The primary source is Dong et al.’s [complete accepted manuscript](https://arxiv.org/html/2610.25804v1) ([arXiv record](https://arxiv.org/abs/2610.25804), [AIAA version of record](https://doi.org/10.2514/1.G010042)). The review covers the model, both algorithms, the two cases, the conclusions and related references. Section and table numbers refer to the accepted manuscript.

### Objective and scientific contribution

A fixed-wing aircraft needs a path to a destination that preserves onboard energy while respecting terrain, altitude limits and changing airspace. A geometrically short route may demand costly climbs. A high-scoring route is useful only if the aircraft can follow it and the planner can adapt in time.

The authors combine three pieces. They search over waypoints using Monte Carlo Tree Search (MCTS), predict how a feedback controller will follow those waypoints, and reuse valid parts of the search when the plan changes. The simulated controller can steer around nearby constraints during each prediction. This concentrates search effort on more plausible paths without directly searching every low-level command. The avoidance mechanism is approximate. Feasibility in their simulations is not a general safety guarantee.

### Aircraft and energy model

Sections 2 and 3, equations 1–20, use a modified unicycle model. Four kinematic coordinates describe east, north, altitude and heading. A fifth state tracks the fraction of energy left. The planner later adds a three-dimensional virtual point for the controller to follow.

| Model element | Meaning and limitation |
| --- | --- |
| Motion | Ground velocity is air-relative velocity plus forecast wind at the current location and time. Heading changes at the commanded heading rate. Wind can vary horizontally, vertically and over time. |
| Commands | Airspeed, flight-path angle and heading rate have bounds and respond instantaneously in the underlying model. The implemented tracking law holds airspeed constant. Heading rate is different from roll rate. The model cannot size Chris’s servos. |
| Aerodynamics | With dynamic pressure $q=\rho V_a^2/2$, wing area $S$ and flight-path angle $\gamma$, the model uses $C_L=mg\cos\gamma/(qS)$, $C_D=C_{D0}+K C_L^2$ and $D=qSC_D$. Density varies with altitude. The displayed lift estimate has no explicit bank-load factor. |
| Electrical energy | $P=P_0+\max(0,(V_aD+mg\dot z)/\eta)$ and $\dot E_n=-P/E_{\max}$. Drag and climb cost energy, with constant propulsion efficiency. A descent may reduce propulsion power to zero, but the baseline load continues and descent cannot recharge the battery. |
| Constraints | The state must clear the terrain, remain below a ceiling, retain feasible energy and avoid time-dependent exclusion regions. The goal is a region with a finite radius. |

The flight model adds wind to the motion. Its power calculation includes drag and altitude change. It does not resolve rapid changes in airspeed as the aircraft crosses a shear layer, the resulting energy transfer through a cycle, roll inertia or the transient electrical cost of actuators. A spatially varying forecast is therefore compatible with this paper **without** a dynamic-soaring demonstration.

### How the planner makes a choice

1. The authors turn continuous flight into a finite sequence of decisions, a Markov decision process. Each decision proposes a waypoint. An attraction field draws the virtual point toward it while repulsion moves it away from obstacles and altitude boundaries.
2. A tracking law predicts the aircraft’s motion. The planner samples horizontal and vertical directions at a set look-ahead distance. It rejects infeasible transitions.
3. MCTS chooses between well-performing and less-explored branches, expands a branch, simulates the remaining journey and sends the score back up the tree. A successful arrival earns the remaining energy fraction. An unsuccessful terminal attempt scores zero. These are planning scores, not collected battery readings.
4. Algorithm 1 builds a pre-flight plan. Algorithm 2 executes the first waypoint and solves again as the aircraft moves. It retains promising branches while the state and forecasts agree sufficiently. Large changes trigger a rebuild. This is a receding-horizon strategy familiar from model predictive control (MPC), with tree search as the solver.

### What was validated

**Simulation only.** Section 4 uses MATLAB 2024a, the ode113 integrator, an eight-core 4 GHz AMD CPU and British Columbia elevation data. Only cruise is simulated. The representative aircraft spans 3.5 m, weighs 35 kg and cruises at 25 m/s. Table 2 assumes 1.4 m² wing area, 80% propulsion efficiency and 30 W baseline power. The planner sees the nominal forecast. Tracking simulations add zero-mean Gaussian wind noise with variance 2 (m/s)². None of those aircraft constants should be transferred to the 1.50 m design.

**Case 1, Surrey Memorial to Squamish General.** The simulated mission includes restricted regions near Vancouver. With one wind field the planner favours a coastal corridor. With the other it favours inland valleys. The authors compare MCTS with Batch Informed Trees (BIT*), a geometric baseline, and two energy-aware optimizers, a genetic algorithm (GA) and particle swarm optimization (PSO).

| Wind case | MCTS / BIT* route length | MCTS / BIT* arrival time | MCTS / BIT* energy left | Difference in energy left |
| --- | ---: | ---: | ---: | ---: |
| 1 | 77.77 / 64.61 km | 49.31 / 44.07 min | 80.7% / 74.6% | +6.1 percentage points |
| 2 | 68.34 / 64.66 km | 45.15 / 42.42 min | 82.3% / 75.0% | +7.3 percentage points |

*Calculated from Table 3 using metres ÷ 1,000, seconds ÷ 60 and subtraction of the two remaining fractions in percentage points.* The modelled MCTS routes were about 20.4% and 5.7% longer respectively. Their arrivals were about 5.24 and 2.74 minutes later. Favourable winds may shorten particular legs. A faster overall trip cannot explain the comparison with BIT* in either row. Terrain, route choice and climb history also changed. These differences are neither a predicted saving for Christopher nor measured Wh/km.

**Why the baseline matters.** Against PSO the corresponding advantages in energy remaining were only 1.1 and 6.4 points. Against GA they were 5.9 and 7.4 points. BIT* finished planning fastest at about 102 seconds. MCTS took about 818 and 901 seconds offline. GA and PSO reached the nominal 30-minute limit without meeting convergence. Those methods used ten intermediate waypoints and populations of 40. MCTS used a 5 km expansion distance and 12 branches. Algorithm settings and different objectives limit universal rankings. Figures 10 and 14 vary exploration and initialization. Four random initializations tell us about repeatability in that setup, not reliability in all weather.

**Case 2, an unexpected moving exclusion zone.** An updated forecast arrives 300 seconds into the first wind scenario. A simulated storm boundary advances at 90 km/h. The planner has roughly the flight time to the next waypoint to search, abandons an invalid tree and refines a diversion. The reported diverted path respects the simulated constraints at some added cost. The authors did not rerun the three competitors in this case. This is evidence of replanning under that defined budget, not a demonstration of onboard operation on a Pi or flight controller.

**Open issues.** Section 5 calls for better treatment of uncertain forecasts, lower computing cost and experimental validation. Wind noise in the simulator does not amount to optimizing over forecast uncertainty. The study does not answer whether small-scale manoeuvres improve battery economics after real propulsion, sensing and tracking losses.

## 2. Project comparison

The [project roadmap](march-2027-plan.md#what-counts-as-field-evidence), [design log](design-decisions.md), [aircraft plan](aircraft-design-and-test-plan.md), [006](activities/2026-12-21-activity-006.md), [007](activities/2027-01-02-activity-007.md) and [tracker](https://github.com/titancoder12/DynamicSoaring/issues/1#issuecomment-8110963258) define the current plan. This review uses main at [9b5ddf2](https://github.com/titancoder12/DynamicSoaring/commit/9b5ddf2b4dca3861a6a783f722f2d16f8a8290a4) plus the Dec 26 and 27 digital logbook tabs and the private Build checks. The dated tabs disambiguate repeated entry labels.

| Topic | Route-planning manuscript | Christopher’s project |
| --- | --- | --- |
| Hypothesis | A forecast-aware search can find feasible routes with more energy left and adapt to new restrictions. | Proposed test of whether managed powered soaring reduces battery Wh per kilometre of useful progress relative to powered cruise at comparable service and endpoint conditions. |
| Source of benefit | Take a favourable corridor and avoid expensive climbs. Even an ordinary tailwind can improve range. | Coordinate turns, climbs and descents with changes in wind velocity. Any gain must survive drag, powertrain and onboard loads. |
| Flight manoeuvre | Track waypoints over a regional route at fixed model airspeed. | Repeated crossings of different wind speeds while advancing. A typical idealized cycle climbs into stronger headwind, turns, descends with the wind into slower air, then turns again. This is a physics description, not a flight procedure. |
| Aircraft | Simplified path kinematics, polar and equivalent battery energy. | Target 1.50 m, 1.60 kg, powered fixed wing. Geometry, trim, control authority, drag and installed mass need aircraft-specific evidence. |
| Control | Online search of candidate waypoint sequences. Receding-horizon execution. | Manual radio control first. Fixed-pattern and energy-managed modes are planned. Pilot cues or a verified controller interface remain options. No implemented or flown reinforcement-learning policy is established. |
| Outcome | Terminal energy fraction on reaching the destination. Also time, path length and computing time. | Total battery Wh divided by positive distance along a declared course. Separately report time, path length, wind, endpoint mechanical energy and tracking quality. |
| Verification | Two simulated scenarios, solver comparisons and sensitivity analyses. | Existing sailplane simulation and design calculations. Hardware calibration, pilot flights and matched comparisons are outstanding. |
| Potential contribution | Efficient mission-level planning and replanning with constraints. | An auditable test of the conditions under which manoeuvring on a small powered aircraft helps or costs energy, including a credible null result. |

### What the December records support

- **Simulation.** [EXP-001](../experiments/EXP-001-sanity-checks/outputs/2026-11-21_150822/summary.md) contains seven 60-second cases on JSBSim’s full-size SGS glider. For straight glides, still air and both uniform winds give the same air-relative rate, −9.497 W/kg. Ground-relative results differ. This is useful evidence about reference frames. It cannot validate the proposed aircraft, actuator response or pack consumption.
- **Numbering.** [EXP-002 appears as a template example](../experiments/README.md#4-create-a-new-experiment-step-by-step). EXP-003–008 label design investigations in 006. The numbers do not imply eight completed runs.
- **Design estimates.** The Dec 26 log compares aspect ratios 7.5, 8.5 and 9.5. At 15 m/s and the target mass, AR 8.5 gives required lift coefficient about 0.430. On Dec 27 the provisional taper of 0.7 left an estimated best-case 1.30 mm gap at the assumed servo station. Actual fit remains open. The 300 mm aileron case B is a sizing reference among three candidates. Its proposed 60°/s peak bank-angle rate is a modelling hypothesis. It has not been achieved in a test. The route planner’s heading-rate law supplies no evidence for it.
- **Purchasing.** The private sheet had evidence in 01–04 but all four checks remained open. The family order showed HOLD with 23 unresolved rows on Dec 27. This is a dated observation. Check the live sheet before acting. The next dependencies are fit, mass and CG, V-tail, hinge moments and actuator limits. The proposed 30 m/s design case is not a cleared operating speed.

### What would distinguish dynamic soaring?

A ground-speed increase alone can make a battery look better per kilometre. In uniform wind, an aircraft can travel farther downwind in the same time without transferring any energy from wind shear. In contrast, the wind *experienced by the aircraft* changes as it crosses a shear layer.

For interpretation, [Mohamed et al., equation 2.1](https://pmc.ncbi.nlm.nih.gov/articles/PMC9682310/) separate specific mechanical energy into propulsion and drag, vertical air motion, and changing wind. In simplified notation, with thrust along the airspeed vector,

$$
e = gh + \tfrac12 V_a^2,\qquad
\dot e = \frac{(T-D)V_a}{m} + gW_{\rm up} - \mathbf V_a\cdot\frac{d\mathbf W}{dt}.
$$

Here $h$ is height, $V_a$ is true airspeed, $\mathbf V_a$ is the air-relative velocity vector and $\mathbf W$ is the wind along the trajectory. The last term includes both changing weather or gusts and motion through a spatial gradient. Wind direction matters. The updraft term is a separate energy source. A difference in endpoint $e$ diagnoses stored energy spent or gained. It cannot, on its own, identify the source. Mechanical J/kg is a different quantity from electrical Wh/km. Never subtract one from the other.

**Three algorithm names, three different jobs.** Reinforcement learning learns a policy from rewarded experience. MCTS simulates candidate action sequences at decision time. MPC repeatedly optimizes over a future interval, implements the first action and updates from new observations. MPC can use MCTS as its solver. The paper does not train a soaring policy or benchmark one against MCTS. For the fair, mode C can be a clear, bounded decision rule if approved and validated. Describe the actual implementation by its real name. If a pilot follows cues, the result belongs to the pilot-plus-system combination.

## 3. Scientific novelty and the closest prior work

**Verdict.** The route-planning study strengthens the rationale for judging a flight by delivered progress and energy. It overlaps in wind awareness, modelling and adaptation. Its mission planner poses little direct challenge to the claim that a local shear manoeuvre could help a small powered aircraft. Other studies provide a much stronger challenge to any broad originality claim.

| Prior work and evidence level | What is already known | Consequence for this project |
| --- | --- | --- |
| [Sun, Shao, Xu & Zhou, Applied Energy 416, 127955 (2026)](https://doi.org/10.1016/j.apenergy.2026.127955). [Publisher abstract and section excerpts](https://www.sciencedirect.com/science/article/abs/pii/S0306261926006070). Already in the [project bibliography, R4](../../docs/projects/ai-powered-adaptive-dynamic-soaring/06-annotated-references.md). | Direct overlap. Three-degree-of-freedom shear dynamics, a battery–ESC–motor–propeller model and optimized powered soaring with transitions. The paper separates experimental propulsion-model validation from simulated mission analysis. The authors report roughly 35% for a strategy comparison and about 23% for the complete path against straight flight. | Different denominators and baselines. Neither number is a target for this aircraft. Powered soaring, powertrain-aware optimization and a straight-flight comparison have precedent. Focus on *measured* performance and a fair time comparison. |
| [Akhtar, Maqsood, Mir & Gungordu, The Aeronautical Journal (2026)](https://doi.org/10.1017/aer.2026.10155), especially abstract and flight model | MATLAB/Simulink, six-degree-of-freedom hybrid tricopter, logarithmic shear and intermittent thrust. DDPG, PPO and TRPO trade learning speed, smoothness and cycle repeatability. | Thrust-assisted learning is established in simulation. Net energy gain in that study is not a field measurement of battery Wh per net km on a fixed wing. |
| [Bronz et al., AIAA 2021-2803](https://doi.org/10.2514/6.2021-2803) and [public data and notebooks](https://mrtbrnz.github.io/dynamic_soaring/) | Open-field inclined-circle flight experiments investigated positive energy contributions during parts of a cycle. | A physical test or a favourable part of a cycle alone cannot establish originality or a net mission benefit. A closed circle has zero net progress for the planned metric. |
| [Harms et al., arXiv:2512.06610](https://arxiv.org/abs/2512.06610), §§V–VI | Robust trajectory analysis in simulation plus real tests on a 1.8 m, 1.35 kg glider. Wind estimation, path tracking including powered tests, and model checks were assessed. The authors distinguish component tests from full integrated validation. | This is the better scale comparison. Show where the measured glider or cruise model fails and whether tracking errors consume the gain. Avoid any first-flight or first-autonomy claim. |

**The gap worth testing.** On this one instrumented airframe, after counting the entire electrical load, extra distance and time, is there a repeatable benefit over an appropriate cruise baseline? Does adaptive timing improve on a fixed pattern? Does the advantage survive controls for ordinary wind and stored energy? This is a defensible project-specific contribution if supported. The review establishes no claim of global priority. A transferable sensor/software interface remains a proposed future application until another platform is tested.

### How to interpret the results before seeing them

| Possible observation | Strongest defensible interpretation |
| --- | --- |
| C beats A, but B performs as well as C | The tested pattern may help. No demonstrated added benefit from adaptive management. |
| C beats A but loses its advantage against time-matched straight cruise | Slower progress or a different power operating point could explain the apparent saving. |
| C appears better only when it finishes lower or slower | The segments are mismatched. Report why they cannot establish an energy advantage. |
| C beats both baselines with comparable endpoints, but shear is poorly known | Report a conditional battery benefit. Leave the mechanism unresolved. |
| The observed difference is smaller than the uncertainty, or few pairs qualify | Report an inconclusive comparison, individual attempts and the measurement or test limitation. |
| Only pilot-controlled cruise and glide data are credible by March | Report the validated platform and measured baselines. Label managed soaring as simulation-only or untested, as applicable. |

## 4. Technical priorities and timing

**Keep the existing milestones, aircraft and controller scope.** Fit the checks below into the scheduled sessions. If time runs short, remove the optional studies first. The [ordering sequence](../design/procurement/README.md) and [March schedule](march-2027-plan.md) remain authoritative.

### Essential before GVRSF 2027

| Existing milestone | Protect or refine | Concrete evidence |
| --- | --- | --- |
| Dec 28–30 · 006 | Continue 01–04 fit and load questions in parallel with mass, balance, tail and servo checks. Complete the matched propulsion, power and radio review. Trace every load, including a separate Pi supply if installed. Preserve the single family order and HOLD on unsupported parts. | A dated measurement-boundary sketch and a source for the current range, low-current resolution and logging capability. Record how any bypassed supply will be measured once. No early order to meet a date. |
| Jan 2–8 · 007 and first controller log | Order holds take priority. Reserve a few minutes in the existing handoff to specify timestamps, units, actual sample intervals, missing samples, reference frames and mode changes. | One synchronized data dictionary and the scheduled disarmed board log. A replay is practice. No inference of energy saving from a USB test. |
| Jan 15–29 · calibration, assembly and ground checks | Check voltage, current and integrated Wh against a reference over representative loads, including low-power intervals. Verify that the hardware can separate the expected signal from noise. Retain manual RC, pilot takeover, structure and readiness checks. | Calibration errors, uncertainty in Wh, installed mass and CG, time alignment, synchronized log and evidence of control verification. |
| Feb 5–14 · pilot windows | Pilot-controlled first flight and recovery take precedence over assistance. Check logs, ordinary cruise power and glide behaviour before testing management. | A simple plot of observed cruise power against airspeed with flight IDs, plus the difference from predicted performance. A backup flight window is not an automatic permission to attempt a new mode. |
| Feb 19 · freeze comparisons | Set the flight envelope with the pilot. Record scoring boundaries, matching tolerances, minimum progress, invalid data and intervention rules in advance. Keep test winds separate from tuning data. | A dated scoring sheet and one worked replay before field comparisons. State what the controller or pilot actually knew at each decision. |
| Feb 26–Mar 19 · trials and analysis | Balance run order and weather exposure. Include all attempts, losses and aborts. Keep the planned goal of at least three matched pairs over at least two flights. A group of segments from a single flight shares conditions. | Show results by pair and flight, the spread, uncertainty and exclusions. Avoid treating every logged sample as an independent trial. A small set is preliminary evidence. |

**Primary score already in the roadmap.** Let A be conventional powered cruise, B the fixed powered pattern and C the same aircraft with energy management. Compare C vs A first, then B vs A for the pattern and C vs B for the management. Retain the slower time-matched straight comparison where feasible. Compare the same installed payload, mass, pilot, course, endpoints, battery condition and similar wind. Match entry and exit heights and true airspeeds across runs, and inspect the change within each run.

- Calculate battery Wh by integrating simultaneous voltage × current over actual timestamps, using seconds divided by 3,600. Include all branches once, including the cost of computing. A throttle setting cannot replace electrical measurements.
- Project the end-minus-start ground displacement onto the declared course axis in kilometres. Include turns in the energy total. Reject tiny, zero or negative progress from this score under the pre-agreed rule. Show these attempts separately.
- Let $J$ be Wh divided by positive net km. Report the paired difference $J_A-J_C$ and $100(J_A-J_C)/J_A$ for positive $J_A$. Plot A, B and C for each matched set. Include elapsed time and actual distance flown beside the plot. Never estimate endurance from one favourable segment.
- Keep a row per attempt with flight ID, trial order, aircraft revision, mode, scored time boundaries, Wh, net km, track km, elapsed seconds, entry/exit height and airspeed, wind by height with uncertainty, interventions and inclusion reason. Preserve original raw logs.

**Offline comparison if the model is ready.** In an existing simulation session, run the same A and C logic under identical initial conditions in (i) uniform horizontal wind and (ii) a vertical gradient with the same horizontal wind vector at a declared reference height. Set vertical air motion to zero for this isolation test. Hold model, route, payload, power law and scoring rules fixed. Record changed time and actual wind exposure. Repeat with the existing fixed pattern if available.

Compute $(J_A-J_C)_{\rm shear}-(J_A-J_C)_{\rm uniform}$. A positive value means the managed strategy improved relative to cruise when the gradient was added in that model. It could still reflect different local tailwinds or a different throttle operating point. Compare matched endpoints, inspect the phase of wind changes and repeat with a second wind profile. If the simulation cannot represent shear transfer and electrical power credibly, record the missing model and stop. Never substitute the SGS glider outputs for this experiment.

**Board idea.** Put two paths between the same endpoints beside one another. Ask which consumed less energy. Reveal elapsed time, terminal height, airspeed and Wh per forward kilometre in stages. Include a pair rejected by the predeclared rules. Give the audience a reason to understand the measurement before seeing the headline number.

### Valuable if time permits

1. Use one held-out wind case or perturb the estimated gradient within an observed uncertainty range. Report when the conclusion changes sign. Do this offline.
2. Compare a constant-efficiency model with a simple measured power curve from the existing calibration and cruise logs. Prioritize a plot showing a prediction error over a more complex planner.
3. Read one [Bronz dataset example](https://mrtbrnz.github.io/dynamic_soaring/) to compare plotting conventions. Keep external data separate from student trials. If tracking is imperfect, report commanded versus achieved bank and time at control limits.

### Potential extension for CWSF 2027

If selected and permitted, keep the original results fixed and label additional work separately. Replicate across independent days or wind ranges. Use a second analyst or a frozen script to rescore the logs. An informative extension would be a map of when the benefit is detectable, when it vanishes and when manoeuvring costs more battery. Prioritize this over changing aircraft or adding autonomy.

### Longer-term opportunity for ISEF 2028

A separate follow-on could let a high-level planner choose between conventional cruise and a verified soaring option using forecast uncertainty and realistic computing costs. First compare a fixed rule with short-horizon search in simulation on held-out routes, accounting for latency, saturation, power and fallback. Learning becomes useful only against a credible simpler baseline. A second airframe could separately test portability. Document original versus new work and review the applicable continuation and eligibility rules before starting.

## 5. Reading trail for the next review

The comparison above uses direct links to its sources. These related works explain why a particular method may be useful. No new software installation is needed to read them.

| Work | What to look for |
| --- | --- |
| Chakrabarty & Langelaan, [Energy-based long-range path planning for soaring-capable UAVs](https://doi.org/10.2514/1.52738), 2011, cited by Dong et al. [16] | How energy maps can value a route differently from geometric distance in a three-dimensional wind field. |
| Langelaan, [Tree-based trajectory planning to exploit atmospheric energy](https://doi.org/10.1109/ACC.2008.4586839), 2008, Dong et al. [47] | Earlier link between tree planning and soaring. Tree search itself is an established method. |
| Lathrop et al., [Model Predictive Trees](https://arxiv.org/abs/2411.15651), 2024, Dong et al. [53] | Why keeping a useful subtree can save computation and why a changing environment can invalidate it. |

**Scope of review.** This is a targeted literature and project comparison as of Dec 27, 2026. The accepted route-planning manuscript was read in full. The Sun comparison relies on publisher abstract, highlights and section excerpts. Other sources are used for the specific methods, records and claims linked above. No published percentage is adopted as Christopher’s expected result.
