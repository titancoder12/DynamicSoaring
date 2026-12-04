# Retrofit installation and aircraft balance

Copy components.csv to a revision-specific filename. Add rows for every installed item. Weigh each item and measure its longitudinal centre relative to a single marked datum, positive aft. Split the retrofit from the host electronics. Remove genuinely unused rows. Blank readings indicate missing measurements.

Run `python3 balance.py your-revision.csv` from this directory. The calculation is the sum of each component's mass times its position, divided by total mass. Compare configurations before and after retrofit installation, then check against the physically balanced aircraft and its design-specific allowable CG range. Record the datum, battery position, scale resolution and whether each value was estimated or measured. A computed CG alone does not establish stability or readiness to fly.

For each proposed installation also record the available supply and measured electrical draw, mounting/pressure-port location, data connector/protocol, time base and units, output mode, manual override, ground-test result and open issues. In the interface drawing, identify which items a future host would need to match or change. Track component prices, availability, spares and total CAD separately from the FSL materials allowance.

Starter worksheet and calculator authored with OpenAI Codex on December 3, 2026. The student measures the aircraft, verifies the calculation and records any changes. Prompt context: assistance with hardware and software engineering for a retrofit that enables existing UAVs to use dynamic soaring.
