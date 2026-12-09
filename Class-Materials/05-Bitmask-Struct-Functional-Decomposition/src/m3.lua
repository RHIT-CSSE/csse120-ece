-- m3_func_decomp_dates: the three date functions.
local spec = require "specops"

compiler("clang")
require_package("clang")

local valid = spec:testCase("m3_func_decomp_dates.c", "is_valid_date")
valid:percentPassPoints(2)
valid:expect(2, 29, 2024):equals(true)
valid:expect(4, 30, 2026):equals(true)
valid:expect(12, 31, 2026):equals(true)
valid:expect(11, 31, 2026):equals(false)
valid:expect(2, 29, 2023):equals(false)
valid:expect(0, 10, 2026):equals(false)
valid:expect(1, 0, 2026):equals(false)

local remaining = spec:testCase("m3_func_decomp_dates.c", "days_remaining_in_month")
remaining:percentPassPoints(2)
remaining:expect(3, 10, 2026):equals(21)
remaining:expect(2, 29, 2024):equals(0)
remaining:expect(4, 1, 2026):equals(29)
remaining:expect(1, 31, 2026):equals(0)

local within = spec:testCase("m3_func_decomp_dates.c", "is_within_10_days")
within:percentPassPoints(2)
within:expect(4, 10, 2026, 4, 10, 2026):equals(true)
within:expect(4, 10, 2026, 4, 20, 2026):equals(true)
within:expect(1, 28, 2026, 2, 5, 2026):equals(true)
within:expect(12, 25, 2026, 1, 4, 2027):equals(true)
within:expect(4, 10, 2026, 4, 21, 2026):equals(false)
within:expect(1, 20, 2026, 2, 5, 2026):equals(false)
within:expect(1, 31, 2026, 3, 1, 2026):equals(false)
