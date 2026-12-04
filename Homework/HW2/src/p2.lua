-- p2_water_bill: instructor tests for compute_water_bill.
-- The function returns the exact charge; the program itself rounds when it
-- prints. Rates: first 3000 gallons, next 7000, next 10000, then over 20000.
local spec = require "specops"

spec:floatPrecision(1e-6)

compiler("clang")
require_package("clang")

local bill = spec:testCase("p2_water_bill.c", "compute_water_bill")
bill:percentPassPoints(10)
bill:expect(2784):equals(19.65)
bill:expect(3000):equals(19.65)
bill:expect(3001):equals(19.6563)
bill:expect(9700):equals(61.86)
bill:expect(12742):equals(80.3391)
bill:expect(20000):equals(124.25)
bill:expect(23408):equals(144.0164)
bill:expect(37462):equals(225.5296)
bill:expect(42000):equals(251.85)
