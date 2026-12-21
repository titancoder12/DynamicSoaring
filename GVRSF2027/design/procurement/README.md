# Aircraft components and ordering schedule

**December 21, 2026 session.** Start with [Activity 006](../../docs/activities/2026-12-21-activity-006.md) or its [fillable workbook](../../docs/activities/2026-12-21-activity-006.pdf). Use the first hour for electronics and loans. Check the [parts register](parts.csv) for outstanding items. Christopher checks fit and records the evidence. The family approves the budget and places orders. Keep receipts and personal details private.

For the current no-boom proposal, update the tail support, fuselage, pack bay and wiring on a single drawing. Use the 1.50 m pusher, upward V-tail, 0.2647 m² area and 1,600 g target as working assumptions. [Revisit both battery positions](../../docs/activities/2026-12-21-activity-006-balance.html) before choosing a pack. Use the [small wing sample](../../docs/wing-section-v001-build-and-test.md) for construction checks.

## Order review for December 21

| Priority | Decision | If blocked |
| --- | --- | --- |
| FC + LOG | Verify one H7 WING with power board, board revision and firmware support. Check owned storage and USB gear. Confirm checkout total and expected arrival by Jan 8. | Check a same-board loan or local pickup immediately. Do not delay the board for a sensor backorder. |
| GNSS + AIR | Add one of each only after matching cables, signal levels, firmware and measurement needs. The kit lists a 200 mm I2C lead and 400 mm total tubing. A grouped probe estimate cannot establish cable reach. | Record a missing lead, photo or supplier question. Verify independently by Dec 22. The first board log can proceed without these. |
| TX, RX, CHARGE, BENCH, COUPON | Check radio pairing, tools, charger loan and sample stock. Verify each loan, pickup date and fallback. | Hold incompatible items. Keep any missing tests open and record who follows up. |
| Structure and powertrain | PLA Aero order reported Dec 19. Check remaining materials. Apply the six decisions below before selecting the drive system. | Record missing tests on Dec 23 and revisit supported orders by Dec 27. Keep FPV purchases deferred. |

[Wing port map](https://ardupilot.org/plane/docs/common-tbs-lucid-h7-wing.html) · [Matek contents and interface](https://www.mateksys.com/?portfolio=aspd-4525) · [Board manual](https://www.team-blacksheep.com/media/files/tbs-lucid-manual.pdf)

**Record the outcome.** Sort the CSV by `review_by` for the current follow-up. The original `decision_by` and `order_or_reserve_by` columns preserve the baseline. Check `in_hand_by` against an actual supplier or loan date. Record ordered, confirmed loan, owned or hold, plus the check, owner and next date. A proposed quantity, a cart or a stock label is not proof of purchase. Keep exact private order details out of the tracker. The SHELL date covers PLA Aero only.

## Six decisions before the build order

Use the following order for design-dependent items. Research stock, prices, lead times and loan options in parallel. Record the input, evidence source, calculation, choice and open issue at each step. If the evidence changes, revisit the affected steps before committing funds.

| Step and target | Decision and supporting evidence | Rows to update |
| --- | --- | --- |
| 1 · Dec 21 | **Geometry and performance.** Compare wing areas and aspect ratios. Record span, planform, airfoil data at the intended scale, tail geometry, moving-surface dimensions and travel. Justify cruise airspeed and maximum design test speed in m/s. Show structural load assumptions, mounting space and pusher clearance. Carry missing inputs into the review. | SHELL, SPAR, MOUNT |
| 2 · Dec 21 | **Mass and balance.** Allocate grams for structure, avionics, research payload, propulsion including pack, linkage, wiring and fasteners. Compare the sum with 1,600 g. Mark estimates and measurements, include optional computing as a separate case, and compare two battery positions. If heavy or out of balance, revise layout or equipment and repeat Step 1. | [Mass and balance](../weight-and-balance/README.md), ASSIST, PACK |
| 3 · Dec 21–23 | **Servos.** Plan for two ailerons and two V-tail surfaces using one servo per surface, subject to the actual design. Estimate hinge moments for the chosen deflections at maximum design speed using supported aerodynamic data. Convert through the actual linkage geometry to servo torque. Check travel, speed, voltage, simultaneous current and fit. Use roughly twice the estimated required torque as Christopher’s preliminary screening target. Verify performance under load with the actual linkage and supply. | SERVO, LINK |
| 4 · Dec 21–23 | **Motor and propeller together.** Estimate power required for cruise, climb and powered soaring using the projected weight, speed and drag. Compare matched motor, propeller and pack-voltage test records. Note measured thrust, electrical input, rpm, airflow, current, clearance and efficiency at comparable operating points. Static thrust alone cannot predict cruise efficiency. | MOTOR, PROP |
| 5 · Dec 23–27 | **Battery.** Compare 3S and 4S with the exact motor KV and propeller supported by the test data. Estimate usable watt-hours from phase power × time in hours, including avionics, then allow a documented reserve. Match usable energy, current limits, mass, CG and charger. Repeat Steps 4 and 2 when the pack changes. | PACK, CHARGE, MOTOR, PROP |
| 6 · Dec 23–27 | **ESC, regulators, wiring and measurement.** Check the electronic speed controller against pack voltage and measured current demand, including peak duration and thermal limits. Budget simultaneous servo loads, identify the servo supply, and document connector and wiring ratings. If the Pi flies, plan a dedicated regulated 5 V supply and verify voltage under realistic peripheral and servo loads. Draw every battery branch and mark the voltage/current measurement points. | ESC, HARNESS, BUCK, ASSIST, PWRLOG |

### What to bring to the December 23 and 27 reviews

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
| Dec 21–22 · Activity 006 | Review electronics and early loans first. Get a real arrival window or dated backup. Record the family decision and start resolving late items. |
| Dec 23 and 27 | Review the remaining six-step evidence and January 15 delivery risks. Release only supported purchases. |
| Jan 4 | Check dispatch and loan pickup against actual vendor estimates. Seek a loan first if a paid order slips. Recheck substitute fit, price, electrical compatibility and mass. |
| Jan 8 / 15 / 22 | Jan 8 for first controller log and coupon. Jan 15 for fabrication, sensor calibration and electrical measurements. Jan 22 for assembly, balance and synchronized logging. Preserve Jan 29 ground checks and Feb 5–7 and Feb 12–14 flight windows. |

December 21 to January 8 allows 18 calendar days. December 27 to January 15 allows 19. Treat shipping times as unknown until a supplier confirms arrival. The CSV dates are project targets in Vancouver time. Record actual commitments, vendor estimates and receipt dates in their separate columns.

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
