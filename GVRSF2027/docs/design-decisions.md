# Design decisions

Use this log when choosing between designs or changing the scope of the experiment. Link each choice to its rationale and evidence. When a decision changes, add a dated entry identifying the decision it supersedes. The [weekly tracker](https://github.com/titancoder12/DynamicSoaring/issues/1) holds progress updates and the [roadmap](march-2027-plan.md) holds target dates.

| Date | Decision | Reason and evidence |
| --- | --- | --- |
| 2026-12-03 | Christopher will design, build and fly his own fixed-wing UAV. The March delivery includes field data from that aircraft and a judging package. | Real flight is central to evaluating dynamic soaring on the student-built aircraft. [Accepted project scope](https://github.com/titancoder12/DynamicSoaring/blob/14fe5572ed763bff0c8663229ea0bc65e8a10b7d/GVRSF2027/docs/march-2027-plan.md) |
| 2026-12-03 | Design the onboard sensors and software as a module. Testing on Christopher’s aircraft defines the project scope. | Document mass, power, inputs, outputs and aircraft-specific calibration so future builders can assess potential adaptation. Cross-aircraft compatibility remains a proposed application. [Aircraft and onboard system](https://github.com/titancoder12/DynamicSoaring/blob/14fe5572ed763bff0c8663229ea0bc65e8a10b7d/GVRSF2027/docs/march-2027-plan.md#the-aircraft-and-its-onboard-system) |

## Activity decisions for December 9, 2026

These choices guide activity planning. Christopher’s selections, purchases, measurements and conclusions are recorded separately as they happen.

| Decision | How it shows up in a session |
| --- | --- |
| Use the intended flight controller’s built-in IMU and barometer as the starting sensor plan. The exact controller and airspeed kit are open choices. | Activity 003 checks the controller revision, what the onboard log can provide, and a compatible external pitot-static probe and differential-pressure sensor. With hardware, verify the timestamped channels on the bench. Until then, record the specification and the pending check. Keep any existing MPU6050 data. The standalone flip test is optional. [Activity 003](activities/2026-12-07-activity-003.md) |
| Start sourcing now and split purchases around the airframe decision. | Use the whole-aircraft component list. Target Dec 11 for funded long-lead electronics and confirmed loans, Dec 14 for unresolved delivery risks, and Dec 18 for the design-dependent build parts. Check dispatch or pickup Dec 21 and Jan 4 against the Jan 8 and Jan 15 need-by dates. The family still needs to confirm the budget. [Ordering schedule](../design/procurement/README.md) · [Parts and status](../design/procurement/parts.csv) |
| Learn aerodynamics while building. Use the nine NASA-based and project-data lessons, with 115 minutes allocated inside planned sessions through March. | Put each relevant lesson, prediction question, reference and application directly in the numbered Markdown guide and matching PDF. Christopher records his own answer and the evidence behind it. Activity 003 includes the eight-minute pitot/GPS exercise inside the sensor step. The next two lessons inform wing selection and battery placement by Dec 18. [Learning checklist](aerodynamics-learning-plan.md) |
| Use one numbered, Grade 12 activity as the working guide for each agreed session. | Start from the last evidence, adapt to Christopher’s time and available equipment, and close with a saved result and a dated next step. Dedicated coaching chats use the same guide one question at a time. GitHub holds the instructions, progress and evidence links. [Activity workflow and handover](activities/README.md) |
| Work toward a flown experiment and a complete judging package by March 31. Aim for top senior project at GVRSF 2027, CWSF 2027 selection and consideration for ISEF 2028. | Plan hardware and software on the student-built aircraft, physically test it, and use the resulting plots, build photos and limitations for a student-authored board, talk and demo. Document the proposed interfaces for other UAVs as a future application. [March roadmap](march-2027-plan.md) · [Judging workshop](../fair/README.md) |

## December 11, 2026 · Powered flight and parts selection

This entry updates the December 9 sensor shortlist and purchasing dates. Christopher’s design notes and the team’s six-step workflow guide the next review.

- **Start with [Activity 004](activities/2026-12-12-activity-004.md).** Its first block carries forward the headwind prediction, pitot sketch and kit check, full cost estimate, family budget status and dated delivery alternatives. Link those results to close the [Activity 003 review](https://github.com/titancoder12/DynamicSoaring/issues/1#issuecomment-7646750321). Keep the physical controller log pending until the board is available.
- **Current design inputs.** Use the proposed 1.50 m pusher, upward V-tail, 0.28–0.30 m² area and 1.6 kg all-up target in place of the earlier 85 cm flying-wing assumptions. Start with four independently actuated surfaces. Confirm airfoil, speeds, structure, control loads and balance before adopting the design. The TBS Lucid H7 WING and MicoAir MG-A01 are planning selections. The Matek ASPD-4525 kit is a candidate. Orders and loans still need evidence.
- **Decision order.** Follow [geometry → mass → servos → motor and propeller → battery → ESC and power distribution](../design/procurement/README.md). Iterate as hardware data changes. Check supported early orders and backups by Dec 14 and build choices by Dec 18. The roughly 2× servo torque allowance is a preliminary design assumption to verify.
- **Working experiment.** Compare battery Wh per kilometre of net forward progress on the same powered aircraft. Retain motor-off glides and air-relative mechanical energy as diagnostics. The [roadmap](march-2027-plan.md#what-counts-as-field-evidence) proposes conventional cruise, fixed powered soaring and energy-managed powered soaring. Christopher and the pilot still need to confirm the feasible modes, output interface and matching rules before testing.

The workflow and aircraft proposal come from the project team. OpenAI Codex organized the schedule, questions and proposed scoring method. The remaining airframe and hardware choices stay open for Christopher’s December 18 review.

## December 20, 2026 · Activity 005 review and Activity 006 inputs

- **Student work.** Logbook E-012 proposes a straight route matched for time and net progress. Keep conventional cruise for comparison. The example watt-hours are hypothetical. E-013 records an order for PLA Aero on Dec 19. Receipt and final cost remain unconfirmed here.
- **Provisional geometry.** Use a projected span of 1.50 m and 0.2647 m² for the current calculation, with SD7037 as the initial airfoil candidate. Compare MH32 and RG15 at matching conditions. Correct the length conversion to 0.95 m = 950 mm. Reconcile the current tail support and pack bay with the drawing before using any earlier positions. The 15 m/s cruise and 30 m/s design case require verification. At fixed density the latter raises dynamic pressure by 44% over the earlier 25 m/s case. No flight limit is established.
- **Balance evidence.** The Dec 20 estimate uses 667 g, including two 30 g servo groups. Moving the 190 g pack from 750 to 500 mm shifts this partial CG from 606.52 to 535.31 mm. Earlier estimates total 1,294 g and include the 627 g of allowances omitted here. Neither set represents an as-built weighing. [Calculation and follow-up](../design/weight-and-balance/README.md)
- **Ordering priorities.** Review the TBS Lucid H7 WING first, then the MG-A01 and ASPD-4525 after compatibility checks. No electronics purchase is recorded. A 4S pack, motor, regulator, Pi installation and controller versus pilot cues remain open. FPV equipment is deferred. [Activity 006](activities/2026-12-21-activity-006.md) carries forward the open work from [Activity 005](activities/2026-12-15-activity-005.md).

OpenAI Codex prepared this review from the student logbook, saved worksheet and project planning records. The family handles spending decisions. Christopher validates the assumptions and writes the conclusions.

## December 22, 2026 · Student feedback and application planning

- Christopher reports completing the airspeed lesson. Reuse that evidence, with a link if available. The actual instrument checks stay open.
- Replace the previous early electronics checkout with one consolidated purchase of the remaining required equipment to minimize fees. Approve only the complete compatible basket with a confirmed cost and workable delivery. Count the reported filament purchase once. [Order workflow](../design/procurement/README.md)
- Retain the original radio-first sequence. Validate the transmitter, receiver, manual takeover and failsafe on the ground. The pilot flies and recovers the aircraft while sensors log before assisted flight experiments. No automatic recovery behaviour has been verified.
- Integrate [Ingenious+](ingenious-plus.md) into this and upcoming sessions. Keep original work, drafts and supporting details private. Check eligibility and the scope of earlier AI assistance with the organizer. This is a plan, not a submission record.

Prepared with OpenAI Codex from the family’s update. These decisions do not establish an order, test or award.

## December 26, 2026 · Experiments before purchasing

- **Evidence.** E-014 (Dec 22) started a control-sizing calculation. Retain the completed airspeed theory. No subsequent work, finished design study, new purchase, hardware log or flight is assumed.
- **Decision rule.** For every proposed change, identify the affected part, the result that would change it and the evidence needed. Do the smallest comparison that can answer the question before committing money. Fit, structural dimensions, hinge loading, power, mass, balance, connectors and stock can all change an order. If uncertain, hold that choice and the entire batch. Recheck dependent parts after changes.
- **[006 revision 3](activities/2026-12-21-activity-006.md).** Use the wing screen, taper and section fit checks, ailerons, mass/CG, V-tail, servo and linkage sizing, matched propulsion, pack and power checks in [purchase order](../design/procurement/README.md). Verify RC and delivery in parallel. Replace the Dec 27 checkout target with a conditional Dec 30 family review. This leaves nine calendar days to Jan 8. Check loans now.
- **[007](activities/2027-01-02-activity-007.md).** Jan 2–3 starts with any unresolved hold. Check CAD installation and document one useful comparison. Optional sweeps, optimization and automation yield to parts, measurements and real flight. EXP-003 through EXP-008 are study labels from the proposal, separate from activity IDs and any archived simulation runs. A design screen supports a choice. It does not demonstrate energy savings.
- **Future activities.** Put urgency, affected milestone and a same-day recovery action in both the guide and printable PDF. Carry critical items forward until evidence clears them. Preserve manual RC first, then usable sensor data, verified override and only then assisted trials. Keep the real aircraft and judging package due March 31.

## December 27, 2026 · Measuring a fair energy comparison

- Keep [006 R3](activities/2026-12-21-activity-006.md) and [007](activities/2027-01-02-activity-007.md). The last page of each expands an existing task. Keep the Dec 30 family decision conditional. The 300 mm aileron and estimated local clearance remain provisional, with no change to the aircraft or purchase authorization.
- Prepare a diagram of all battery inputs, a synchronized channel list, a worked example and an uncertainty check. Record actual elapsed time and distance along the path separately from positive forward displacement. Each attempt keeps its flight ID. The [roadmap](march-2027-plan.md#checks-to-finish-before-the-first-comparison) defines the handoffs and scoring controls.
- Preserve pilot-controlled flights before assistance. A lower battery score does not by itself identify wind shear as the cause. Try the uniform-wind comparison offline only if the existing model supports it. The [literature review](2026-12-27-flight-energy-review.md) gives the rationale. Additional optimization, a second aircraft and long-range route planning stay outside the March deliverables.

Project planning assisted by OpenAI Codex. Christopher chooses, justifies and records his design and results.

## January 1, 2027 · Recover the build schedule

The [January supplement](activities/2027-01-02-activity-006-recovery.md) replaces the dates and time budgets in the two printed guides for Jan 2–10. Preserve work already done. Target one family decision Jan 5 and check dispatch or loans Jan 6. Jan 8 is at risk. If hardware is late, record an owner and actual retest date. Practice data cannot close a physical check.

- **Use the simplest evidence that answers the decision.** Record the estimate, source, plausible low and high values, limit and recheck trigger. Accept a preliminary choice if it stays within limits with margin across that range. If the result changes the choice or has no support, test that one uncertainty now. If blocked for 15 minutes, assign the next check and work independently elsewhere.
- **Example.** An earlier calculation gave 1.30 mm at maximum section thickness. The minimum over the servo footprint remains unknown. Check that section with the spar, skins, tabs and wires before deciding fit. Reopen fit and mass if the purchased dimensions differ.
- **Cut from the required plan.** Repeat wing sweeps, extra V-tail layouts, broad motor comparisons, decorative CAD, a second write-up of existing work and application video production. Restore a comparison only if evidence shows it changes a decision. Future activities use one dated evidence record and short lessons attached to real work.
- **Keep mandatory checks.** Supported load and electrical limits, the one-order rule, calibration, structural and CG evidence, pilot review, manual recovery and pilot-controlled flight before assistance. Keep comparable field trials, explicit uncertainty and the March 31 judging package.

Planning assistance by OpenAI Codex. No design selection, purchase, test or entry is certified by this schedule change.

## January 1, 2027 · Restore simulation alongside the aircraft

The first recovery insert left no named sessions for model work. This correction supersedes its Jan 6–8 allocation. Keep the Jan 2–5 order review and the existing printed workbooks. Use [006 pp. 3–4](activities/2027-01-02-activity-006-recovery.pdf), then [008](activities/2027-01-11-activity-008.md). Protect 110 minutes within Jan 6–8 and approximately 40% of normal engineering time thereafter. The [schedule](march-2027-plan.md#simulation-alongside-the-build) names the checks, evidence and fallbacks through Mar 31.

The [saved SGS cases](../experiments/EXP-001-sanity-checks/outputs/2026-11-21_150822/summary.md) test energy accounting. Christopher needs a separate powered model and independent flight measurements to support a battery claim. Compare cruise, fixed pattern and bounded energy management in that order. Keep any RL trial optional, offline and separately labelled. Freeze before using held-out cases. Pilot control, recovery, bench evidence and physical flight requirements stand. No simulation outcome, model readiness or completion is being recorded here.

Planning assistance by OpenAI Codex. Christopher owns model inputs, decisions, evidence and conclusions.
