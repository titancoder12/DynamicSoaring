# Aircraft components and ordering schedule

**Working bill of materials, December 9, 2026.** Use [parts.csv](parts.csv) to select, price, order or borrow, and receive each item for Christopher’s aircraft. It includes the ground equipment and spares needed to test it. Christopher owns the list and compatibility checks. Christopher and his family agree the spending ceiling and handle orders. Confirm loan dates with the pilot or lender. Store receipts and personal delivery details privately.

The project has two saved bench clock files, student-reported development boards and a 3D printer, and a wing-section design. The 85 cm flying wing and its propulsion components are candidates. Flight-controller ownership, an approved whole-aircraft budget and supplier delivery dates are still open. The FSL allowance covers the separate wing study. [Inventory evidence](../../validation/activity-002/review.md) · [Aircraft layout and dependencies](../../docs/aircraft-design-and-test-plan.md) · [FSL budget context](../../docs/dynamic-soaring-project-brief.md)

## What to source first

| Group | Proposed quantity and choice | What determines the order |
| --- | --- | --- |
| Flight controller and logging | One fixed-wing controller with onboard IMU, barometer, current sensing and microSD logging; one compatible card and download cable/reader | Verify exact board revision, supported firmware, sensor ports, mass and fit. Allow space for the pitot tubing and connectors. Use the onboard IMU and barometer; the ESP32 flip test remains optional. |
| Research instruments | One pitot-static probe plus differential-pressure sensor, tubing and data cable; one GNSS receiver for ground velocity | Match driver, bus, plug and pin order to the selected board. Log throttle command and independent propulsion evidence. Check what the board current sensor actually measures before ordering an extra sensor. |
| Pilot equipment | One compatible transmitter/receiver pair with antennas and transmitter power; one balance charger and supply | Ask the pilot about a loan first. Select the receiver only once the pilot’s radio model and RF version are known. |
| Construction and propulsion | Coupon material now; final shells, spars, two elevon servos provisionally, linkages, motor, ESC, propeller, pack and mounts after design review | Check loads, mass/balance, fit, and component ratings. The CSV includes the existing candidate models and what must be checked before each is selected. |
| Integration and spares | Harness, connectors, fasteners, pressure tubing, spare props, servo/linkage and repair stock | Check kit contents and what is already on hand. Price conditional extras, including an assist output device, only if the Dec 18 design needs them. |
| Test and field equipment | Borrow measuring tools, a pressure reference and suitable wind-measurement equipment | Record when the equipment is available for calibration and the field dates. Include it in the project budget if a loan falls through. |

## Decisions and order dates

Dates below are **project targets in Vancouver time**. The arrival column in the CSV is the project's need-by date; enter a supplier's actual delivery estimate separately. For planning, allow up to **three weeks of transit plus one week of holiday or replacement buffer** unless a supplier gives a better-supported date. Dec 11 to Jan 8 and Dec 18 to Jan 15 are each 28 calendar days.

| When | Decision / action | Evidence for the tracker |
| --- | --- | --- |
| **Dec 9–10 — Activity 003** | Inventory the CSV. Find a source or loan for the controller and a compatible airspeed kit. Check the GNSS, radio, charger and construction-material loans in parallel. Ask for stock **and arrival in Metro Vancouver**. | Mark owned/borrow/buy/fabricate/conditional; record dated CAD prices, included pieces, and quoted arrival or “unknown.” |
| **Fri Dec 11 — first commitments** | Agree the all-in aircraft ceiling using an estimated whole-build total. Finalize, reserve or order the compatible controller, pitot kit, GNSS, logging media/cables and compatible receiver where needed; secure materials/tools for the Jan 8 coupon. Reserve a pilot-compatible radio/charger loan. | Each early item has an exact model, quantity, compatible source and Jan 8 arrival path, or a named blocker and alternate. Record actual order or confirmed loan separately. |
| **Mon Dec 14 — catch slippage** | If stock or arrival is still unknown, switch to a compatible stocked source, documented loan or local pickup. For build parts with a lead time over four weeks, bring just that design decision forward now if fit and ratings are known. | Every at-risk row has an owner, next action and new date. Carry other Dec 11 work (pilot, site and fair paperwork) forward in the main tracker. |
| **Dec 15–18 — finalize the flying configuration** | Christopher selects the airframe and assist mode. Check bay and mounting dimensions, estimated mass/balance, servo requirements and the motor–prop–ESC–battery combination together. By **Fri Dec 18**, finalize outstanding SKUs/quantities and place the second order or confirm loans. | Versioned CSV with selected models, supplier/loan, quantities, costs, arrival targets and any explicitly deferred optional item. Record the aircraft decision in the design log. |
| **Dec 21 and Jan 4 — delivery checks** | Verify dispatch/tracking or pickup for both groups. If an ETA crosses the need-by date, arrange a loan, pickup or compatible substitute before the next working session. | Record vendor ETA, substitute fit/interface checks and incremental cost. |
| **Jan 8 / Jan 15 / Jan 22** | Jan 8: have first-group parts in hand, inspect connectors and start log/coupon checks. Jan 15: have build parts in hand for fabrication and sensor tests. Jan 22: assemble, weigh, balance and obtain the synchronized bench log. | Enter receipt dates and actual costs; link tests separately. Preserve Jan 29 ground checks, Feb 5–7 maiden and Feb 12–14 backup for the March 31 finish. |

If a seller quotes more than four weeks for a Jan 8 item, the overseas order alone cannot protect that session. Give a confirmed loan or stocked domestic option priority. If an order slips after payment, seek a loan before buying a duplicate.

## Sourcing evidence and budget

These are retailer listings reviewed December 9, **CAD before tax and shipping**, for quantity one. They are leads for the family to confirm. Stock and price can change. No delivery estimate to Metro Vancouver or loan was confirmed.

| Item | Listing | Budget implication |
| --- | --- | --- |
| Original shortlist: Matek F405-WING-V2 | CAD 79.97 listed, out of stock; manufacturer marks it end-of-life. [Manufacturer](https://www.mateksys.com/?portfolio=f405-wing-v2) · [Retailer](https://rotorvillage.ca/matek-f405-wing-v2-flight-controller/?setCurrencyId=1) | Check for an existing unit or loan. Set Dec 11 as the decision date for a replacement. |
| Alternative to investigate: OddityRC F405 WING | CAD 98.99 listed in stock; retailer lists onboard IMU/barometer, microSD slot and current sensing. [Retailer](https://rotorvillage.ca/oddityrc-f405-wing-flight-controller/?setCurrencyId=1) | Require exact firmware target/driver documentation, usable sensor bus, receiver support, mass and available assist interface before selecting it. Similar model names do not establish compatibility. |
| Airspeed: Matek ASPD-4525 | CAD 67.99 listed in stock for the pressure board, pitot tube, tubing and JST-GH cable. [Retailer](https://rotorvillage.ca/matek-digital-airspeed-sensor-aspd-4525/?setCurrencyId=1) | Check cable pin order and board/firmware bus. Include any adapter and mount. |
| Ground velocity: HGLRC M100 Pro | CAD 29.99 listed in stock; the retailer specifies UBX output and a cable. [Retailer](https://rotorvillage.ca/hglrc-m100-pro-gps/?setCurrencyId=1) | Verify the exact module is accepted by the selected firmware and has a free UART; check the cable at both ends. |

**Budget test:** one OddityRC controller + one Matek airspeed kit + one HGLRC GNSS = **CAD 196.97**. This illustrates the cost of three candidate instruments only. If CAD 200 is still the intended aircraft ceiling, that leaves CAD 3.03 before the radio, propulsion, structure, shipping, tax or spares. A loaned controller, transmitter and charger are the first options to investigate. If loans don’t cover the gap, revise the parts mix or agree a new ceiling before spending.

**Updating the CSV:** replace each candidate with the selected part, update its source and unit price, and date the quote. Use status values such as “candidate,” “loan requested,” “selected,” “ordered,” “loan confirmed,” or “received.” Enter actual dates only when they occur. For the Dec 11 budget, fill quantity_to_buy and estimated_line_cost_CAD (purchase quantity × unit CAD). Enter zero for a confirmed free loan. Record each open blocker, owner and dated next action. Sum the line estimates, then add basket-level freight, tax and any spares outside those quantities once. Save the total and any unpriced items in the [Activity 003 worksheet](../../docs/activities/activity-003/session-record-template.md). Label unpriced items explicitly and give a working estimate where possible. In the final cost, include shared charges once and exclude items borrowed at no charge. For mass and CG use the separate [weight-and-balance worksheet](../weight-and-balance/README.md).

Proposed list and schedule prepared with OpenAI Codex. Christopher verifies compatibility, makes the selections and records his reasoning.
