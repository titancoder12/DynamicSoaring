# Activity 007 | Reproduce the simulation and start the UAV model

**GVRSF 2027 · Revised January 1, 2027**   /   [Printable PDF](2027-01-06-activity-007-simulation.pdf)

## Can I reproduce the glider simulation?

**Activity 007     /     Jan 6–8, 2027     /     110 min inside three sessions**

> Jan 6 • Check dispatch first. Waiting for parts need not delay simulation. After 15 minutes stuck on setup, save the error, use the archived run and schedule a retry today. Keep S1 open.

### Jan 6   /   40 min     •     S1   Run the reference

Your wing and linkage work gives you candidate dimensions. The saved JSBSim runs use a full-size SGS sailplane. Predict which loses more air-relative mechanical energy in 60 seconds, a straight glide in still air or the same glide in a steady headwind. Write why.

On your Mac, open Terminal at the DynamicSoaring repo. Use the setup link below if you have no venv. Run these lines one at a time.

`cd GVRSF2027/experiments`

`source venv/bin/activate`

`python -m soaring_sim.run EXP-001-sanity-checks --no-plot`

Open the newest folder in EXP-001-sanity-checks/outputs. Save the run ID, versions, config_used.json, CSV files and summary.md. Check all seven cases finished. Label an archived review as a replay.

### Check after predicting   /   Compare rate_air_Wkg

The archive shows −9.497 W/kg in still air and both straight uniform winds. The steady wind changes ground progress without changing the relative airflow in this check. Compare the two shear cases next. Explain any mismatch before using a new run. This is mechanical energy per second per kg. It tells us nothing yet about battery savings.

### Jan 7   /   40 min     •     S2   Start your aircraft model

25 min • In one logbook table record your revision, value, unit, source and confidence for span, area, mass, CG, inertia, drag, motor, prop, pack and electronics load. Mark unknowns. Keep SGS separate.

15 min • Do the two invented runs on 007 p. 6. Divide Wh by forward km, then by track km. Explain the difference. Save once and link to Build check 16.

### Jan 8   /   30 min     •     S3   Pick the next measurement

Compare the reference inputs with your table. Which missing value could change predicted cruise Wh/km most? Give its source or name the next check and date. Save S1–S3 evidence in the Parts List, Simulation tab. Only real board data can close 18. Check application permissions privately.

**Next   /   Jan 11–17 estimate powered cruise. Jan 18–24 compare A and B. Jan 25–31 test rule C.**

[JSBSim setup](https://github.com/titancoder12/DynamicSoaring/blob/main/GVRSF2027/experiments/README.md) · [Archived run](https://github.com/titancoder12/DynamicSoaring/blob/main/GVRSF2027/experiments/EXP-001-sanity-checks/outputs/2026-11-21_150822/summary.md) · [007 guide](https://github.com/titancoder12/DynamicSoaring/blob/main/GVRSF2027/docs/activities/2027-01-02-activity-007.md) · [008 guide](https://github.com/titancoder12/DynamicSoaring/blob/main/GVRSF2027/docs/activities/2027-01-11-activity-008.md) · [March 31 plan](https://github.com/titancoder12/DynamicSoaring/blob/main/GVRSF2027/docs/march-2027-plan.md)

Planning assistance by OpenAI Codex. Christopher records his decisions and credits help.
