-- m1_bitmask_scheduling: the three bitmask functions.
-- The day flags are the constants at the top of the C file; they are distinct
-- bits, so sums of them are the same as bitwise OR.
local spec = require "specops"

compiler("clang")
require_package("clang")

local MON, TUE, WED, THU, FRI, SAT, SUN = 1, 2, 4, 8, 16, 32, 64

local weekend = spec:testCase("m1_bitmask_scheduling.c", "is_available_on_weekend")
weekend:allPassPoints(2)
weekend:expect(SAT):equals(true)
weekend:expect(SUN + WED):equals(true)
weekend:expect(MON + TUE + WED + THU + FRI):equals(false)

local overlap = spec:testCase("m1_bitmask_scheduling.c", "people_have_overlap")
overlap:allPassPoints(2)
overlap:expect(MON + WED + FRI, WED + SAT):equals(true)
overlap:expect(MON + TUE, THU + FRI):equals(false)

local unstaffable = spec:testCase("m1_bitmask_scheduling.c", "has_unstaffable_day")
unstaffable:allPassPoints(2)
unstaffable:expect(MON + TUE + WED, THU + FRI + SAT,
                   MON + TUE + WED + THU, FRI + SAT):equals(true)
unstaffable:expect(MON + WED + FRI + SUN, TUE + THU + SAT,
                   MON + TUE + WED + THU, FRI + SAT + SUN):equals(false)
