-- m2_fixing_syntax_errors: the two functions students repair.
-- Debugging exercise: each case is all-or-nothing.
local spec = require "specops"
local struct = require("spec_c").struct

compiler("clang")
require_package("clang")

local ComparisonResult = struct("ComparisonResult", {
  larger = "int", absolute_difference = "int"
})

local location = spec:testCase("m2_fixing_syntax_errors.c", "detect_point_location")
location:allPassPoints(3)
location:expect(0, 0):equals("Origin")
location:expect(5, 0):equals("X-Axis")
location:expect(0, -8):equals("Y-Axis")
location:expect(3, 4):equals("Quadrant I")
location:expect(-3, 4):equals("Quadrant II")
location:expect(-3, -4):equals("Quadrant III")
location:expect(3, -4):equals("Quadrant IV")

local compare = spec:testCase("m2_fixing_syntax_errors.c", "compare_numbers")
compare:allPassPoints(3)
compare:expect(10, 4):equals(ComparisonResult{ larger = 10, absolute_difference = 6 })
compare:expect(-7, 2):equals(ComparisonResult{ larger = 2, absolute_difference = 9 })
compare:expect(5, 5):equals(ComparisonResult{ larger = 5, absolute_difference = 0 })
