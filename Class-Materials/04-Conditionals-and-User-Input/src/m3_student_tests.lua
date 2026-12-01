-- m3_student_tests.lua
--
-- This file is YOURS to edit. It is a second set of tests for the functions in
-- m3_main.c. Unlike m3.lua, it is not part of the autograder: use it to
-- practice writing tests.
--
-- Run it from this folder with:
--   edu_unit m3_student_tests.lua
--
-- The basic pattern is:
--   case:expect(arg1, arg2, ...):equals(expected_value)
-- and you can put several expectations in one case, one per test case.
--
-- Floating-point results need a tolerance; spec:floatPrecision sets it for
-- every row created after that line.
local spec = require "specops"

spec:floatPrecision(1e-4)

compiler("clang")
require_package("clang")

-- Examples for projectile_motion_distance. Add your own rows below them.
local distance = spec:testCase("m3_main.c", "projectile_motion_distance")
distance:expect(2.2, 3, 14):equals(324.8)     -- first example from class
distance:expect(3.0, 4.0, 0.0):equals(0.0)    -- zero time

-- ---------------------------------------------------------------------------
-- TODO: write a test for trapezoid_area below.
--
-- trapezoid_area is PROVIDED with a bug on purpose: it forgets the 0.5
-- factor. For bases 3 and 5 and height 4, the correct area is
--     0.5 * (3 + 5) * 4 = 16
-- but the function returns 32.
--
-- A test that expects the correct answer will fail -- that is the point.
-- Fill in the question makes to catch the error.
-- ---------------------------------------------------------------------------
--
-- local trapezoid = spec:testCase("m3_main.c", "trapezoid_area")
-- trapezoid:expect(???):equals(???)
