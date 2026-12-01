-- m3_main: instructor-written tests for projectile_motion_distance.
--
-- m3_student_tests.lua is the student-editable practice file; it is not part
-- of this spec or the autograder.
local spec = require "specops"

spec:floatPrecision(1e-4)

compiler("clang")
require_package("clang")

local distance = spec:testCase("m3_main.c", "projectile_motion_distance")
distance:percentPassPoints(8)
distance:expect(2.2, 3, 14):equals(324.8)
distance:expect(2.2, 3, -2):equals(-1.0)
distance:expect(2.37, 5.8, 12.587):equals(489.28564)
distance:expect(-2.2, 3, 14):equals(324.8)
distance:expect(5, 2, 10):equals(150.0)
distance:expect(10.465, 8.9, 32.5):equals(5040.425)
distance:expect(6.4, 9.2, 3):equals(60.6)
distance:expect(0, 0, 5):equals(0.0)
distance:expect(3.0, 4.0, 0.0):equals(0.0)
