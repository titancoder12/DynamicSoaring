# Activity 002 completion review

Christopher reported completing the December 5 session. This review checks the evidence on `main` at [892e7c9](https://github.com/titancoder12/DynamicSoaring/commit/892e7c9b324a2105f2ef98351ff3996d3b7ca160). Christopher supplied the logbook and both original captures. OpenAI Codex checked the files and made the deliberately altered example below on December 6.

## What the two original files show

| File | Data rows | Sample IDs | Elapsed time | Smallest / largest interval | Gaps over 750 ms |
| --- | ---: | --- | --- | --- | ---: |
| [bench-clock-01.csv](bench-clock-01.csv) | 61 | 0–60 in order | 0–30,000 ms | 500 / 500 ms | 0 |
| [bench-clock-02.csv](bench-clock-02.csv) | 61 | 0–60 in order | 0–30,000 ms | 500 / 500 ms | 0 |

The header in each file is `sample_id,t_ms`. Both files are byte-identical, as can happen with the scheduled sketch. Their contents verify the saved time sequence. They do not identify which board produced a capture, establish that the files came from independent acquisitions, or measure timing accuracy against an external clock. In the next run, label the board and record a physical quantity that can change.

**Reviewer’s missing-row check.** The [deliberately altered copy](reviewer-copy-id-2-removed.csv) comes from run 01 with only sample 2 removed. The original has the sequence 500, 1,000, 1,500 ms. In the copy, sample 1 at 500 ms is followed by sample 3 at 1,500 ms. The interval is 1,000 ms, which exceeds the activity’s 750 ms threshold. The copy has 60 rows and still spans 30,000 ms. Counting only the first and last timestamps would miss the deletion. The student’s own altered copy or interpretation was not among the reviewed files.

## What the logbook adds

Entry E-005 on the **2026/12/05** tab reports four hours and the following inventory. Its body heading reads **2026/11/15**. Confirm the heading when next editing the logbook. Quantities below are student-reported.

| Item as recorded | Qty | Role or outstanding check |
| --- | ---: | --- |
| Raspberry Pi 5 | 3 | Possible onboard computing for later policies. Need remains open. |
| Arduino R4 WiFi | 1 | Candidate timestamp recorder. |
| Original ESP32 | 3 | Candidate timestamp recorder. Record the exact development board and pinout used. |
| MPU6050 | 3 | Intended for acceleration and rotation. Verify the module marking and capture readings. |

The shopping shortlist names a BMP280, BMP390 or BMP388 for height, an MS4525DO for differential pressure with a pitot probe, an M10-family GNSS for ground velocity, and PWM plus a possible flight-controller current channel for propulsion. No exact purchased assemblies, dated CAD quotes, or delivery dates are documented in E-005. Keep the pressure sensor, probe and tubing visible as separate requirements. Software should log assist mode independently of GNSS. Check where a current sensor is installed before interpreting a reading as motor current.

[Student logbook, December 5](https://docs.google.com/document/d/1TSmevhXix1nNatsHJM_IzQe4_TkfuzrGdlxN8HmVjFY/edit?tab=t.39o5yj5kfbmv) · [Original activity](../../docs/activities/2026-12-05-activity-002.md)

## Feedback on Activity 001

The project made a useful choice by pairing height and airspeed from the same instant. The saved reference glider finished faster and lower in still air. Its average air-relative energy change was −9.497 W/kg. The with-wind shear case lost energy 1.302 W/kg more slowly than still air, while still finishing with an energy loss. That distinction will matter when explaining future field results.

These are reference simulation results. The December 4 entry E-004 describes a separate wing-design literature review. Christopher’s own Activity 001 calculation and proposed flight-log row were not visible in the two December entries or in the reviewed repository. Link the original note if available, preserving the student's own wording.

[December 4 entry](https://docs.google.com/document/d/1TSmevhXix1nNatsHJM_IzQe4_TkfuzrGdlxN8HmVjFY/edit?tab=t.ebbf1n9pywyd) · [Activity 001](../../docs/activities/2026-12-04-activity-001.md) · [Seven-case simulation summary](../../experiments/EXP-001-sanity-checks/outputs/2026-11-21_150822/summary.md)
