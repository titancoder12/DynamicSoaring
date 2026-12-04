# Dynamic soaring research plan to March 31, 2027

**Research window:** December 3, 2026 to March 31, 2027. **Weekly progress:** [GitHub issue #1](https://github.com/titancoder12/DynamicSoaring/issues/1). Christopher owns the experiment, design decisions and interpretation. The issue holds current status, evidence and blockers. Update this file when the scope, acceptance criteria or target dates change.

## The question and the finish line

**When wind shear differs from the conditions used for tuning, does adjusting one maneuver setting help a simulated glider retain more energy per completed dynamic-soaring cycle than a well-tuned fixed maneuver?**

Start with the JSBSim SGS sailplane. Compare two controllers on the same aircraft. A manageable adaptive method learns a small lookup table from development runs, then selects a turn setting from an estimate of the local shear. Christopher can explain the choice, inspect the table and test when it fails. Full deep reinforcement learning is an extension if time allows. The Cambridge paper can inform the choice of observations and actions. Record which ideas came from the paper and which Christopher designed.

By March 31, someone opening the repository should be able to read the conclusion, find the raw runs behind each figure, regenerate the main comparison, and see which claims the simulation supports. Save the files and link a single evidence index from the tracking issue. Reserve April 1–7 for the display, demo and judging practice.

## Start with the evidence already in the repo

The [November 21 EXP-001 summary](../experiments/EXP-001-sanity-checks/outputs/2026-11-21_150822/summary.md) puts the straight glide at **−9.497 W/kg** in still air and both uniform winds. It gives **−11.168 W/kg** in the shear headwind and **−8.195 W/kg** in the shear tailwind. Those are 60-second glide averages. Use the saved configuration, CSVs and [experiment guide](../experiments/README.md) to reproduce this check before implementing a cycle. Record the Python and JSBSim versions that actually run and explain any numerical difference from the reference.

The [evaluation design](../../docs/projects/ai-powered-adaptive-dynamic-soaring/04-experiments-and-evaluation.md) and [project brief](dynamic-soaring-project-brief.md) provide the longer-term research context. The [wing task register](../prompts/README.md) tracks the construction coupon and preliminary aircraft design.

## What to measure

- **Primary result.** At each cycle boundary, compute air-relative specific energy in J/kg as `e = g × height + airspeed² / 2`. Subtract the starting value from the ending value. A gain of 5 J/kg and a loss of 5 J/kg are different outcomes, even when both controllers finish. Also report cycle duration and energy change per second to make different cycle lengths visible.
- **One complete cycle.** Mark two successive upward crossings of the same reference height, after the planned upper turn, descent and lower turn between them. Set a heading tolerance, speed/bank envelope, minimum height and time limit using pilot runs. Record entry speed and heading. Keep the change in exit airspeed available to measure energy. Hand-check crossing markers on an altitude-and-heading plot before relying on the score.
- **Fair comparison.** Tune the fixed setting and the adaptive lookup table with the same development runs, allowable settings and underlying flight controls. Give both controllers the same starting state, sensor signals and limits. Keep the simulator's true shear parameter out of the adaptive controller's observations. Estimate shear from changes in local wind with height, record the sensor assumptions, and use a common starting setting until an estimate exists.
- **Scope of the wind test.** Start with smooth profiles whose gradient varies **between runs**. The existing [wind model](../experiments/soaring_sim/wind.py) takes height as input. A wind field that changes with time during a flight is a separate extension.
- **Feasible first test matrix.** Pilot three development shear strengths and three candidate turn settings. Pick the best single setting across the development conditions as the fixed comparator. Reserve six different wind cases for the final paired comparison. Choose physically feasible values in January, write them into versioned configs, and keep the test cases out of tuning. Still air and uniform wind serve as controls. Identical deterministic reruns check reproducibility and count as one condition.
- **Failures and interpretation.** Publish attempts and completion counts for each controller. Report paired energy differences (adaptive minus fixed) for cases where both finish. List cases where only one or neither finishes, with the reason. A smaller loss supports an energy-retention claim. Sustained soaring needs repeated comparable cycles with the energy balance maintained. Conclusions apply to the tested airframe and wind profiles.

## Weekly checkpoints

Budget **two 90-minute work sessions and a 15-minute Friday review** in a normal week. Treat this as an initial estimate and revise it after the first two reviews. Keep holiday weeks light. Each row names one main piece of evidence to link in the issue.

| Checkpoint | Work and evidence |
| --- | --- |
| Dec 3–4 | Open the reference summary and choose a normal weekly work slot. In the first check-in, identify the still-air result and the next run to reproduce. |
| Dec 11 | Reproduce the seven-case glide run and run the existing tests. Save the run/config link, package versions, and any differences. Check the school or regional entry route for deadlines that could come before March. |
| Dec 18 | Explain one wind result in Christopher's own words. Sketch the cycle, mark its start/end, write the energy equation with units, and draft the completion and failure rules. |
| Dec 25 and Jan 1 | Holiday buffer. Catch up on one December item if convenient. No new experiment due. |
| Jan 8 | Reuse the existing glide controls to implement a fixed climb, upper turn, descent and lower turn. Save a phased trajectory or the first trace showing where it breaks down. |
| Jan 15 | Score the first complete cycle or diagnose its first failed phase. Overlay airspeed, altitude and crossing markers. Check one start-to-end energy calculation by hand. |
| Jan 22 | Try the small development grid. Select a defensible fixed setting, record its limits and compare still air, uniform wind and shear. Keep the unsuccessful runs. |
| Jan 29 | Recheck a representative result at a smaller simulation timestep and document the difference. Freeze the baseline if it is repeatable. Choose the adaptive comparison or the fallback below. Recheck the regional entry dates. |
| Feb 5 | Implement the one-setting lookup and plot its chosen settings for development cases. Record what the controller can observe and how it estimates shear. |
| Feb 12 | Run a paired development pilot. Commit the final controller settings, scoring tolerances, test-case list and analysis rules. Choose the fallback now if the pilot cannot produce interpretable comparisons. |
| Feb 19 | Run the frozen comparison on the reserved cases. Save configs, raw CSVs, cycle scores, failures and software revision. If on the fallback track, run its reserved cases instead. |
| Feb 26 | Produce the first comparison figure and completion table. Draft a short abstract using measured results and prepare required entry materials. Meet any earlier confirmed entry deadline. |
| Mar 5 | Target submission by the applicable entry route. Record confirmation status privately as appropriate. Check one surprising or failed case against its raw trace and explain it. |
| Mar 12 | Draft methods, results and limitations. Make the main figure readable at board size and connect each result to a named run. |
| Mar 19 | Recreate the main figure from a clean checkout using written instructions. Archive the report draft, key figures and results table. Close experimental work unless a reproducibility error needs correction. |
| Mar 26 | Buffer for verification and writing. Finish the report, source credits, contribution statement and evidence index. Select the trace or short demo Christopher can explain to a judge. |
| Wed Mar 31 | Check every index link, record the final commit/run IDs, and post the handoff in the issue. April preparation starts with a results figure, presentation outline and demo already selected. |

**Entry timing.** The Vancouver district timeline lists March 8 for GVRSF registration and April 8–10 for the regional fair. The regional portal expects registration details in late January. Confirm which dates and materials apply to this entry route. If a school or qualifying fair needs results earlier, move the abstract and preliminary figure forward and record the new dates in the tracker. [District timeline](https://blogs.vsb.bc.ca/vdsf/student-teacher-info/timeline/) · [Regional registration portal](https://gvrsf.science-ation.ca/)

## Decisions that protect the deadline

- **January 29:** If comparable cycles remain unreliable, use the first February work session to investigate the failed phase. If that still prevents comparison, study the fixed maneuver's feasibility across the selected shear conditions. Report completion, energy change where a cycle completes, and the observed failure mode elsewhere.
- **February 12:** If the fixed cycle works and adaptation remains unreliable, freeze the fixed controller and test how its performance transfers to unseen shear. Keep adaptation pilot results labeled exploratory. A null or negative adaptive advantage is a valid comparison and can proceed to final evaluation.
- **Wing work in parallel:** If a print session is available, measure coupon mass and fit, save the settings and photos, and link the evidence. If structural tests are completed through FSL, include the measured load and deflection with the tested geometry. Report those as component results. The simulated sailplane and proposed physical wing have different dimensions and performance.
- **Every Friday:** Add a short dated comment in the [tracking issue](https://github.com/titancoder12/DynamicSoaring/issues/1) with status, one evidence link, a finding or blocker, and one next action with an owner and date. Tick milestones when evidence is linked. For a missed target, record the revised date and what will be cut or moved to keep March 31 achievable.
