-- m2_accumulating_in_loops: return-value checks for the three functions.
local spec = require "specops"

compiler("clang")
require_package("clang")

local sum = spec:testCase("m2_accumulating_in_loops.c", "simple_sum")
sum:percentPassPoints(1.5)
sum:expect(0):equals(0)
sum:expect(1):equals(1)
sum:expect(4):equals(10)
sum:expect(20):equals(210)

local cubes = spec:testCase("m2_accumulating_in_loops.c", "summing_cubes")
cubes:percentPassPoints(1.5)
cubes:expect(0):equals(0)
cubes:expect(1):equals(1)
cubes:expect(4):equals(100)
cubes:expect(20):equals(44100)

local evens = spec:testCase("m2_accumulating_in_loops.c", "even_product")
evens:percentPassPoints(2)
evens:expect(0):equals(1)
evens:expect(1):equals(1)
evens:expect(9):equals(384)
evens:expect(20):equals(185794560)
