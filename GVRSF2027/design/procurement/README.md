# Aircraft components and ordering schedule

**December 14, 2026 review.** Continue the unfinished Activity 004 checks in [Activity 005](../../docs/activities/2026-12-15-activity-005.md). Use [parts.csv](parts.csv) for the current selections, quoted prices, open checks, orders and arrivals. Christopher checks compatibility and records the reasons for his choices. The family confirms the spending ceiling and handles orders. Keep receipts and delivery details private.

The proposed layout is a 1.50 m span pusher with an upward V-tail and 1,600 g all-up target. Compare the latest aspect ratio of 8.5 (about 0.265 m²) with the earlier 0.28–0.30 m² options. Use the [balance worksheet](../../docs/activities/2026-12-15-activity-005-balance.html) to check the 1,294 g estimate, installed equipment and two pack positions. The original 85 cm flying wing and its parts assumptions remain in the project history. The [small wing coupon](../../docs/wing-section-v001-build-and-test.md) still tests fabrication and fit.

## Six decisions before the build order

Use the following order for design-dependent items. Research stock, prices, lead times and loan options in parallel. Record the input, evidence source, calculation, choice and open issue at each step. If the evidence changes, revisit the affected steps before committing funds.

| Step and target | Decision and supporting evidence | Rows to update |
| --- | --- | --- |
| 1 · Dec 12–15 | **Geometry and performance.** Compare wing areas and aspect ratios. Record span, planform, airfoil data at the intended scale, tail geometry, moving-surface dimensions and travel. Justify cruise airspeed and maximum design test speed in m/s. Show structural load assumptions, mounting space and pusher clearance. Carry missing inputs into the review. | SHELL, SPAR, MOUNT |
| 2 · Dec 12–15 | **Mass and balance.** Allocate grams for structure, avionics, research payload, propulsion including pack, linkage, wiring and fasteners. Compare the sum with 1,600 g. Mark estimates and measurements, include optional computing as a separate case, and compare two battery positions. If heavy or out of balance, revise layout or equipment and repeat Step 1. | [Mass and balance](../weight-and-balance/README.md), ASSIST, PACK |
| 3 · Dec 16 | **Servos.** Plan for two ailerons and two V-tail surfaces using one servo per surface, subject to the actual design. Estimate hinge moments for the chosen deflections at maximum design speed using supported aerodynamic data. Convert through the actual linkage geometry to servo torque. Check travel, speed, voltage, simultaneous current and fit. Use roughly twice the estimated required torque as Christopher’s preliminary screening target. Verify performance under load with the actual linkage and supply. | SERVO, LINK |
| 4 · Dec 16 | **Motor and propeller together.** Estimate power required for cruise, climb and powered soaring using the projected weight, speed and drag. Compare matched motor, propeller and pack-voltage test records. Note measured thrust, electrical input, rpm, airflow, current, clearance and efficiency at comparable operating points. Static thrust alone cannot predict cruise efficiency. | MOTOR, PROP |
| 5 · Dec 17 | **Battery.** Compare 3S and 4S with the exact motor KV and propeller supported by the test data. Estimate usable watt-hours from phase power × time in hours, including avionics, then allow a documented reserve. Match usable energy, current limits, mass, CG and charger. Repeat Steps 4 and 2 when the pack changes. | PACK, CHARGE, MOTOR, PROP |
| 6 · Dec 17–18 | **ESC, regulators, wiring and measurement.** Check the electronic speed controller against pack voltage and measured current demand, including peak duration and thermal limits. Budget simultaneous servo loads, identify the servo supply, and document connector and wiring ratings. If the Pi flies, plan a dedicated regulated 5 V supply and verify voltage under realistic peripheral and servo loads. Draw every battery branch and mark the voltage/current measurement points. | ESC, HARNESS, BUCK, ASSIST, PWRLOG |

### What to bring to the December 18 review

- A dated layout, supported design speeds and control dimensions, mass worksheet, CG comparison and the remaining structural or stability checks. Use the [aircraft design plan](../../docs/aircraft-design-and-test-plan.md) to distinguish a preliminary layout from a manufacturing decision.
- One comparison line per propulsion option. Record motor and KV, propeller dimensions, pack voltage, test condition, speed, thrust (N), input (W), current (A), usable energy (Wh), mass (g), CG (mm), CAD and source. Label each number estimated, published test or student measurement. Record missing data explicitly. [UIUC wind-tunnel propeller data](https://m-selig.ae.illinois.edu/props/propDB.html)
- A power diagram and calibration plan. Verify battery voltage and current against a reference instrument over representative loads. Compare accumulated Wh over a timed interval, record uncertainty and check that sensor error is small enough to distinguish the proposed saving. If a separate supply bypasses the monitor, capture that input separately on the same clock or revise the measurement point. Count each battery input once. [TBS manual, H7 FC Wing section 7](https://www.team-blacksheep.com/media/files/tbs-lucid-manual.pdf) · [Pi power requirements](https://www.raspberrypi.com/documentation/computers/getting-started.html) · [ArduPilot calibration](https://ardupilot.org/plane/docs/common-power-module-configuration-in-mission-planner.html)
- A decision for each due item. Record the selected model or loan and evidence of fit, or the reason to hold it, who will resolve it and when. The review date is a target. An unresolved load, interface or budget keeps the affected purchase open.

## Orders and delivery checks

| Window | Action and evidence |
| --- | --- |
| Dec 11 review | The controller and GPS are selected for planning. The airspeed kit remains a candidate. Orders, delivery dates and whole-aircraft spending ceiling await confirmation. Review the pilot, site and paperwork items in [tracker #1](https://github.com/titancoder12/DynamicSoaring/issues/1). |
| Dec 12–14 · Activity 004 | Check the exact controller revision and firmware, airspeed interface and included tubing/cable, GPS and receiver ports, logging media, radio and charger loans, tools and coupon stock. For funded compatible early items, confirm the order or loan and arrival. Where Jan 8 is at risk, identify pickup, a compatible stocked substitute or a confirmed loan by Dec 14. |
| Dec 15 · Activity 005 | Revisit any unconfirmed Dec 14 rows first. Keep the original dates in the register. Christopher records each missing price, compatibility check, arrival estimate and backup with a next date. The family confirms funding or loans before any purchase. Review the layout, CG and the proposed battery measurement points. |
| Dec 16–18 | Review Steps 3–6 against the layout. Select the assist interface and decide whether the Pi is needed. Confirm compatible build items and reserve or order for Jan 15. Resolve any earlier long-lead item as soon as its inputs are supported. |
| Dec 19–20 if needed | Finish unresolved comparisons from the Friday review. Check Jan 8 and Jan 15 availability for each delayed item before committing. |
| Dec 21 and Jan 4 | Check dispatch and loan pickup against actual vendor estimates. Seek a loan first if a paid order slips. Recheck substitute fit, price, electrical compatibility and mass. |
| Jan 8 / 15 / 22 | Jan 8 for first controller log and coupon. Jan 15 for fabrication, sensor calibration and electrical measurements. Jan 22 for assembly, balance and synchronized logging. Preserve Jan 29 ground checks and Feb 5–7 and Feb 12–14 flight windows. |

December 15 to January 8 allows 24 calendar days. December 18 to January 15 allows 28. Treat shipping times as unknown until a supplier confirms arrival. The CSV dates are project targets in Vancouver time. Record actual commitments, vendor estimates and receipt dates in their separate columns.

## Working costs

The December 11 planning record provides these CAD references for one of each, before tax and shipping. Recheck prices and delivery before ordering.

| Item | CAD | Current choice |
| --- | ---: | --- |
| [TBS Lucid H7 WING](https://rotorvillage.ca/tbs-lucid-h7-wing-flight-controller/) | 105.99 | Selected. Verify the exact Wing revision, sensor interfaces and timestamped logging. Start with the onboard IMU and barometer. |
| [MicoAir MG-A01](https://rotorvillage.ca/micoair-mg-a01-gnss-gps-compass-module/) | 21.99 | Selected. Check receiver and sensor ports, compass interface and cable. |
| [Matek ASPD-4525 kit](https://rotorvillage.ca/matek-digital-airspeed-sensor-aspd-4525/?setCurrencyId=1) | 67.99 | Candidate. Check the supported pressure sensor, probe, both pressure lines, cable and pin order. |
| [Pololu D24V50F5](https://www.pishop.ca/product/pololu-5v-5a-step-down-voltage-regulator-d24v50f5/) | 18.95 | Conditional candidate only if a Pi is installed. Verify the complete supply and connection under load. |

Controller plus GPS = **CAD 127.98**. Including the candidate pitot kit gives **CAD 195.97**. Including the conditional regulator as well gives **CAD 214.92**. The December 12 draft totals CAD 626.75 without the optional capacitors or CAD 631.75 with them. It already includes allowances for the controller, GPS and airspeed sensor. Replace individual allowances with confirmed prices once. Add or identify loans for missing items such as the transmitter, charger and any extra monitor, then include taxes and freight. Keep the FSL wing-study allowance separate.

In the CSV, enter quantity to buy × unit price in estimated line cost for the planned basket. Count a confirmed free loan as zero. Keep unresolved prices blank and list them beside any subtotal. Account for spares, shipping and tax once. Include tools or ground equipment that must be purchased. Put only installed equipment in the mass worksheet. Record actual costs and dates when incurred.

Workflow supplied by the project team and organized with OpenAI Codex. Christopher selects the components, checks the data and records his own reasoning.
