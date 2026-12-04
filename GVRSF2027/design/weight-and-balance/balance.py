"""AI-assisted planning calculator. Input positions are aft of one chosen datum."""
import argparse
import csv
import math


def weight_and_balance(rows):
    masses, moments = [], []
    for number, row in enumerate(rows, start=2):
        try:
            name = row["component"]
            mass = float(row["mass_g"])
            position = float(row["x_mm"])
            if not name.strip() or mass <= 0 or not all(map(math.isfinite, (mass, position))):
                raise ValueError
        except (KeyError, TypeError, ValueError, AttributeError) as exc:
            raise ValueError(f"Row {number} needs a component, positive mass and finite position.") from exc
        masses.append(mass)
        moments.append(mass * position)
    if not masses:
        raise ValueError("Enter at least one component.")
    total = math.fsum(masses)
    return total, math.fsum(moments) / total


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="Compute component-based mass and longitudinal CG.")
    parser.add_argument("csv_file")
    args = parser.parse_args()
    try:
        with open(args.csv_file, newline="", encoding="utf-8-sig") as source:
            mass, cg = weight_and_balance(csv.DictReader(source))
    except (OSError, ValueError) as error:
        parser.exit(2, f"{error}\n")
    print(f"Total mass: {mass:.1f} g\nLongitudinal CG: {cg:.1f} mm from datum")
