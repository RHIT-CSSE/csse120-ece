-- m4_conditional_practice: the three conditional-practice functions.
-- The triangle type codes are the constants at the top of the C file.
local spec = require "specops"

spec:floatPrecision(1e-9)

compiler("clang")
require_package("clang")

local INVALID = 0
local EQUILATERAL = 1
local ISOSCELES = 2
local SCALENE = 3

local grade = spec:testCase("m4_conditional_practice.c", "score_to_letter_grade")
grade:percentPassPoints(3)
grade:expect(100):equals("A")
grade:expect(90):equals("A")
grade:expect(89):equals("B")
grade:expect(80):equals("B")
grade:expect(79):equals("C")
grade:expect(70):equals("C")
grade:expect(69):equals("D")
grade:expect(60):equals("D")
grade:expect(59):equals("F")
grade:expect(0):equals("F")
grade:expect(-1):equals("?")
grade:expect(101):equals("?")

local triangle = spec:testCase("m4_conditional_practice.c", "classify_triangle")
triangle:percentPassPoints(2.5)
triangle:expect(5, 5, 5):equals(EQUILATERAL)
triangle:expect(5, 5, 8):equals(ISOSCELES)
triangle:expect(3, 4, 5):equals(SCALENE)
triangle:expect(0, 4, 5):equals(INVALID)
triangle:expect(-2, 4, 5):equals(INVALID)
triangle:expect(1, 2, 3):equals(INVALID)
triangle:expect(2, 10, 3):equals(INVALID)

local piecewise = spec:testCase("m4_conditional_practice.c", "evaluate_piecewise")
piecewise:percentPassPoints(1.5)
piecewise:expect(-2.0):equals(5.0)
piecewise:expect(-0.5):equals(1.25)
piecewise:expect(0.0):equals(0.0)
piecewise:expect(2.0):equals(1.0)
piecewise:expect(5.5):equals(8.0)
