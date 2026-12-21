# Retrofit installation and aircraft balance

## December 21 · Complete the partial mass estimate

[Activity 006](../../docs/activities/2026-12-21-activity-006.md) includes an [offline calculator](../../docs/activities/2026-12-21-activity-006-balance.html). Download the raw HTML and open it locally. Enter the revision, review the allowances and fill missing positions. Export A and B with each Pi setting before closing. The CSVs use the same format as the calculator below.

| Source | What it supplies | Treatment |
| --- | --- | --- |
| Dec 20 worksheet | 667 g, including the 190 g pack and two 30 g servo groups | Retain positions for review. The 750 and 500 mm pack centres must fit the new drawing. |
| Dec 12 planning estimates | 450 g printed material, 35 g hinges and links, 142 g other allowances | Restore 627 g as estimates. Enter actual centres. Replace omitted, optional or superseded items as appropriate. |
| Activity 006 working case | 1,294 g including the earlier Pi, regulator, cooler and capacitors | Check every installed item. The two grams of card allowance are split evenly. Reassign the 36 g regulator if shared. Account for mounts and wiring once. |

The change in CG for a shift of only the battery is pack mass × change of position / total mass. At 667 g, 190 × (500 − 750) / 667 = −71.21 mm. At 1,294 g the same move gives −36.71 mm. Neither establishes where the finished aircraft should balance.

## Record each revision

Copy [components.csv](components.csv) to a revision-specific filename. For [Activity 004](../../docs/activities/2026-12-12-activity-004.md), start from the proposed four-servo V-tail layout and compare the sum with the 1,600 g target. Use the basis and source columns for each estimate or measurement. Make a second copy for the alternate battery position, moving only the pack and anything that actually moves with it. Use a separate case for optional computing. Add rows for every installed item. Weigh each item and measure its longitudinal centre relative to a single marked datum, positive aft. Split the retrofit from the host electronics. Remove genuinely unused rows. Blank readings indicate missing measurements.

Run `python3 balance.py your-revision.csv` from this directory. The calculation is the sum of each component's mass times its position, divided by total mass. Compare configurations before and after retrofit installation, then check against the physically balanced aircraft and its design-specific allowable CG range. Record the datum, battery position, scale resolution and whether each value was estimated or measured. A computed CG alone does not establish stability or readiness to fly.

For each proposed installation also record the available supply and measured electrical draw, mounting/pressure-port location, data connector/protocol, time base and units, output mode, manual override, ground-test result and open issues. In the interface drawing, identify which items a future host would need to match or change. Track component prices, availability, spares and total CAD separately from the FSL materials allowance.

Starter worksheet and calculator authored with OpenAI Codex on December 3, 2026. The student measures the aircraft, verifies the calculation and records any changes. Prompt context: assistance with hardware and software engineering for a retrofit that enables existing UAVs to use dynamic soaring.
