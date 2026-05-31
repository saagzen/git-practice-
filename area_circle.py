#!/usr/bin/env python3
import math
import sys

def area_of_circle(radius: float) -> float:
    return math.pi * radius * radius

def main() -> None:
    # Allow passing radius as a command-line argument for non-interactive usage
    radius_str = None
    if len(sys.argv) > 1:
        radius_str = sys.argv[1]
    else:
        try:
            radius_str = input("Enter the circle radius: ").strip()
        except (EOFError, KeyboardInterrupt):
            print("No input received. You can pass the radius as an argument: python area_circle.py 2.5")
            return

    try:
        radius = float(radius_str)
    except (TypeError, ValueError):
        print("Please enter a valid number for radius.")
        return

    if radius < 0:
        print("Radius cannot be negative.")
        return

    area = area_of_circle(radius)
    print(f"Area of circle with radius {radius} is {area:.6f}")

if __name__ == "__main__":
    main()
