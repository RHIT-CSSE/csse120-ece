-- m3_more_debugging: the three functions students debug.
-- Debugging exercise: each case is all-or-nothing.
local spec = require "specops"

spec:floatPrecision(1e-4)

compiler("clang")
require_package("clang")

local parity = spec:testCase("m3_more_debugging.c", "parity")
parity:allPassPoints(2)
parity:expect(5):equals("odd")
parity:expect(20):equals("even")
parity:expect(100000001):equals("odd")
parity:expect(100000000):equals("even")

local square = spec:testCase("m3_more_debugging.c", "perfect_square")
square:allPassPoints(2)
square:expect(5):equals(false)
square:expect(25):equals(true)
square:expect(31):equals(false)
square:expect(16):equals(true)

local trig = spec:testCase("m3_more_debugging.c", "trig_sum")
trig:allPassPoints(3)
trig:expect(3):equals(-0.9914190)
trig:expect(25):equals(0.72532465)
trig:expect(3.141592653589793):equals(-1.0)
trig:expect(6.283185307179586):equals(1.0)
trig:expect(100):equals(-0.23126068)
trig:expect(-6):equals(1.5305920)
