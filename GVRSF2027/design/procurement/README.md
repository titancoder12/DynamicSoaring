# Aircraft components and ordering schedule

**Jan 1, 2027 · [006 recovery insert](../../docs/activities/2027-01-02-activity-006-recovery.md).** One order for all remaining required purchases. This supersedes the staggered checkout plan. Start with [Activity 006](../../docs/activities/2026-12-21-activity-006.md), the [workbook](../../docs/activities/2026-12-21-activity-006.pdf) and [printable parts checklist](../../docs/activities/Activity-006-parts-checklist.pdf). The family controls spending. No electronics checkout is recorded here.

## One batch, one decision

1. In the private Parts List, use **006 Order**. Keep the original **parts** tab for supplier and model references. Review the complete [25-row register](parts.csv). The sheet calls PACK and HARNESS BTRY and CONNECT on its original tab. COMPUTE breaks out the ASSIST hardware. FPV stays optional and excluded. Use extra lines for unlisted items.
2. Start with FC, TX, RX and LOG. Confirm the pilot's transmitter, matched receiver, power and February availability. Check GNSS and AIR wiring separately. The completed lesson does not verify the actual kit. Verify radio control, loss-of-signal behaviour and manual recovery before flight. Establish conventional pilot-controlled flight and usable logs before assisted trials.
3. Check the Dec 19 PLA Aero order separately. Do not count existing orders twice. Check actual stock, loan dates, bench equipment and any absent leads or tools. Leave required unconfirmed items in Review. Use the six design decisions below for components that depend on each other.
4. Start with one complete basket. Check a fallback only if cost, compatibility or delivery is at risk. Confirm each required item, full-cart delivery date, any battery restrictions, backorders and number of shipments. In CAD, sum quantity × unit quote and add shipping, fees and tax once. Deduct confirmed discounts. Record charges in B4:E4, remaining budget in G4 and one seller in K4. Use 0 for confirmed zero. Never assume grant money will pay for it.
5. **Hold the entire checkout** while a required item is missing, incompatible, over budget or late. Check a loan, pickup or compatible alternative. A partial price and a second seller are not approval to split the purchase. If consolidation is impossible, document the conflict for the family. The family reviews the final cart and places one order when ready. Record each actual purchase, arrival and receipt separately from the planning dates. Keep personal details private.

The register preserves original decision and reservation targets as history. Use review_by for follow-up and batch_target for the conditional Jan 5 planning date. Record the actual order_date only after confirmation. The existing SHELL date covers the previously ordered filament only. The checklist is a planning copy. Keep private amounts, supplier confirmations and evidence in the working sheet.

[Wing port map](https://ardupilot.org/plane/docs/common-tbs-lucid-h7-wing.html) · [Matek contents](https://www.mateksys.com/?portfolio=aspd-4525) · [Board manual](https://www.team-blacksheep.com/media/files/tbs-lucid-manual.pdf) · [Balance calculator](../../docs/activities/2026-12-21-activity-006-balance.html)

## Which experiments must come first?

**Jan 2–5.** Reconcile paper work and use one credible combination first. Save the source, low and high estimate, limit and action if the prediction fails. Accept a preliminary choice only if supported throughout the range with adequate margin. Test the smallest remaining decision-changing uncertainty. Keep an unknown required load, compatibility question or delivery date on HOLD. Reopen affected choices after any change. Record a justified skip for optional studies in 15.

| Build checks ID | Due | Question | Parts and evidence |
| --- | --- | --- | --- |
| 01 | Jan 2 | EXP-003 • Wing | SPAR, SHELL, COUPON. Reuse AR 7.5 / 8.5 / 9.5 at 1.50 m. Justify loading, design speeds and build limits. |
| 02 | Jan 2 | EXP-004 • Taper | SPAR, SERVO, LINK. Check local chord, bay depth and hinge clearance. Document no impact or run the relevant cases now. |
| 03 | Jan 2 | EXP-005 • Airfoil | SPAR, SERVO, MOTOR. Check section depth and drag at relevant scale. Resolve any effect on fit, loads or power before buying. |
| 04 | Jan 2 | EXP-006 • Ailerons | SERVO, LINK. Reuse 225 / 300 / 375 mm per side. Record hinge line, chord, travel, roll response and load basis. |
| 05 | Jan 2 | Mass and CG | PACK, MOUNT, ASSIST, COMPUTE. Include structure, all equipment, two feasible pack positions and Pi in/out. Update after swaps. |
| 06 | Jan 2 | EXP-007 • V-tail | SHELL, LINK, SERVO. Record moment arm, projected areas and pitch/yaw check across CG cases, including mixed travel. |
| 07 | Jan 3 | EXP-008 • Servos | SERVO, LINK, HARNESS. Use 04–06. Support hinge moments, arm ratios, travel, speed, margin at actual voltage and simultaneous current. |
| 08 | Jan 3 | Motor + prop | MOTOR, PROP, MOUNT. Match measured data to KV, prop and voltage. Check clearance, power and performance in each phase. |
| 09 | Jan 3 | Energy + balance | PACK, CHARGE. Verify supported 3S/4S pairing, usable Wh, reserve, current, size and charger. Repeat 05–08 as needed. |
| 10 | Jan 4 | Power + logging | ESC, BUCK, HARNESS, PWRLOG, BENCH. Check ratings, servo rail and optional Pi supply. Account for every battery branch once. |
| 11 | Jan 4 | Manual RC + sensors | FC, TX, RX, LOG, GNSS, AIR, ASSIST. Start Jan 2. Confirm pilot, radio pair, cables, ports, override plan, loans and dates. |
| 12 | Jan 4 | One complete cart | ALL incl. OWN, WIND, FIELD and extras. Check quantities, exclusions, loans, fees, budget, next delivery dates and one seller. Recheck changed inputs. |

Enter revision, dated result and evidence in F and tick E for verified rows. Put unresolved owner and date in G. The private sheet checks completion of 01–12 before 006 Order J4 can display Review cart. Rows 13 onward track the decision and later work. A formula checks presence of evidence only. The family verifies content, inventory, optional exclusions and the full quote. Keep one basket on HOLD if anything required is unverified.

## Six decisions before the build order

Use the following order for design-dependent items. Research stock, prices, lead times and loan options in parallel. Record the input, evidence source, calculation, choice and open issue at each step. If the evidence changes, revisit the affected steps before committing funds.

| Step and target | Decision and supporting evidence | Rows to update |
| --- | --- | --- |
| 1 · Jan 2 | **Geometry and performance.** Use the saved comparison of wing areas and aspect ratios. Record span, planform, airfoil data at the intended scale, tail geometry, moving-surface dimensions and travel. Justify cruise airspeed and maximum design test speed in m/s. Show structural load assumptions, mounting space and pusher clearance. Carry missing inputs into the review. | SHELL, SPAR, MOUNT |
| 2 · Jan 2 | **Mass and balance.** Allocate grams for structure, avionics, research payload, propulsion including pack, linkage, wiring and fasteners. Compare the sum with 1,600 g. Mark estimates and measurements, include optional computing as a separate case, and compare two battery positions. If heavy or out of balance, revise layout or equipment and repeat Step 1. | [Mass and balance](../weight-and-balance/README.md), ASSIST, PACK |
| 3 · Jan 3 | **Servos.** Plan for two ailerons and two V-tail surfaces using one servo per surface, subject to the actual design. Estimate hinge moments for the chosen deflections at maximum design speed using supported aerodynamic data. Convert through the actual linkage geometry to servo torque. Check travel, speed, voltage, simultaneous current and fit. Use roughly twice the estimated required torque as Christopher’s preliminary screening target. Verify performance under load with the actual linkage and supply. | SERVO, LINK |
| 4 · Jan 3 | **Motor and propeller together.** Estimate power required for cruise, climb and powered soaring using the projected weight, speed and drag. Compare matched motor, propeller and pack-voltage test records. Note measured thrust, electrical input, rpm, airflow, current, clearance and efficiency at comparable operating points. Static thrust alone cannot predict cruise efficiency. | MOTOR, PROP |
| 5 · Jan 3 | **Battery.** Use a supported combination of voltage, motor KV and propeller. Record why another pack voltage was excluded or compare both if needed. Estimate usable watt-hours from phase power × time in hours, including avionics, then allow a documented reserve. Match usable energy, current limits, mass, CG and charger. Repeat Steps 4 and 2 when the pack changes. | PACK, CHARGE, MOTOR, PROP |
| 6 · Jan 4 | **ESC, regulators, wiring and measurement.** Check the electronic speed controller against pack voltage and measured current demand, including peak duration and thermal limits. Budget simultaneous servo loads, identify the servo supply, and document connector and wiring ratings. If the Pi flies, plan a dedicated regulated 5 V supply and verify voltage under realistic peripheral and servo loads. Draw every battery branch and mark the voltage/current measurement points. | ESC, HARNESS, BUCK, ASSIST, PWRLOG |

### What to bring to the single purchase review

- A dated layout, supported design speeds and control dimensions, mass worksheet, CG comparison and the remaining structural or stability checks. Use the [aircraft design plan](../../docs/aircraft-design-and-test-plan.md) to distinguish a preliminary layout from a manufacturing decision.
- One comparison line per propulsion option. Record motor and KV, propeller dimensions, pack voltage, test condition, speed, thrust (N), input (W), current (A), usable energy (Wh), mass (g), CG (mm), CAD and source. Label each number estimated, published test or student measurement. Record missing data explicitly. [UIUC wind-tunnel propeller data](https://m-selig.ae.illinois.edu/props/propDB.html)
- A power diagram and calibration plan. Verify battery voltage and current against a reference instrument over representative loads. Compare accumulated Wh over a timed interval, record uncertainty and check that sensor error is small enough to distinguish the proposed saving. If a separate supply bypasses the monitor, capture that input separately on the same clock or revise the measurement point. Count each battery input once. [TBS manual, H7 FC Wing section 7](https://www.team-blacksheep.com/media/files/tbs-lucid-manual.pdf) · [Pi power requirements](https://www.raspberrypi.com/documentation/computers/getting-started.html) · [ArduPilot calibration](https://ardupilot.org/plane/docs/common-power-module-configuration-in-mission-planner.html)
- A decision for each due item. Record the selected model or loan and evidence of fit, or the reason to hold it, who will resolve it and when. The review date is a target. An unresolved load, interface or budget keeps the affected purchase open.

## Orders and delivery checks

| Window | Action and evidence |
| --- | --- |
| Dec 11–21 history | Early electronics targets passed. The logbook reports a PLA Aero purchase. Other dates were plans. |
| Dec 27–Jan 1 review | Dec 30 passed without recorded confirmation. Reconcile paper records first. |
| Jan 2–4 | 01–06 on Jan 2, 07–09 on Jan 3, 10–12 on Jan 4. Start stock, fees, delivery, pilot and loan checks Jan 2 in parallel. |
| Jan 5 | 13. Check H2 and J4. Family confirms one complete order or records the blocker, owner and next date. No automatic purchase. |
| Jan 6–8 | Confirm dispatch or loans first (17). Allow 50 min daily for fit, panel, logging and the real disarmed controller test. Use the [007 simulation sheet](../../docs/activities/2027-01-06-activity-007-simulation.md) for S1–S3 in the same sessions. Simulation adds no order condition and cannot close a hardware check. Escalate late hardware that day. |
| Jan 8 / 15 / 22 | Jan 8 for first controller log and coupon. Jan 15 for fabrication, sensor calibration and electrical measurements. Jan 22 for assembly, balance and synchronized logging. Preserve Jan 29 ground checks and Feb 5–7 and Feb 12–14 flight windows. |

January 5 leaves three calendar days to Jan 8 and ten to Jan 15. Treat shipping times as unknown until a supplier confirms arrival. The CSV dates are project targets in Vancouver time. Record actual commitments, vendor estimates and receipt dates in their separate columns.

## Working costs

The three Rotor Village prices below were checked December 20. The conditional regulator price is from December 11. Prices are CAD for one each before tax and shipping. Recheck prices and delivery before ordering.

| Item | CAD | Current choice |
| --- | ---: | --- |
| [TBS Lucid H7 WING](https://rotorvillage.ca/tbs-lucid-h7-wing-flight-controller/) | 105.99 | Selected. Verify the exact Wing revision, sensor interfaces and timestamped logging. Start with the onboard IMU and barometer. |
| [MicoAir MG-A01](https://rotorvillage.ca/micoair-mg-a01-gnss-gps-compass-module/) | 21.99 | Selected. Check receiver and sensor ports, compass interface and cable. |
| [Matek ASPD-4525 kit](https://rotorvillage.ca/matek-digital-airspeed-sensor-aspd-4525/?setCurrencyId=1) | 67.99 | Candidate. Check the supported pressure sensor, probe, both pressure lines, cable and pin order. |
| [Pololu D24V50F5](https://www.pishop.ca/product/pololu-5v-5a-step-down-voltage-regulator-d24v50f5/) | 18.95 | Conditional candidate only if a Pi is installed. Verify the complete supply and connection under load. |

Controller plus GPS = **CAD 127.98**. Including the candidate pitot kit gives **CAD 195.97**. Including the conditional regulator as well gives **CAD 214.92**. Replace the original printed material allowance with the confirmed cost of relevant PLA Aero stock once, avoiding duplicate tax. The December 12 draft totals CAD 626.75 without the optional capacitors or CAD 631.75 with them. It already includes allowances for the controller, GPS and airspeed sensor. Replace individual allowances with confirmed prices once. Add or identify loans for missing items such as the transmitter, charger and any extra monitor, then include taxes and freight. Keep the FSL wing-study allowance separate.

In the CSV, enter quantity to buy × unit price in estimated line cost for the planned basket. Count a confirmed free loan as zero. Keep unresolved prices blank and list them beside any subtotal. Account for spares, shipping and tax once. Include tools or ground equipment that must be purchased. Put only installed equipment in the mass worksheet. Record actual costs and dates when incurred.

Workflow supplied by the project team and organized with OpenAI Codex. Christopher selects the components, checks the data and records his own reasoning.
