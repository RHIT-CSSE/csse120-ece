-- m1_for_loops_and_range: output checks for the example functions.
--
-- example1, example2_single, example2_three, example4_single, and example4_two
-- are provided demonstrations; they are checked but carry no points.
-- example3_single and example3_three are the functions students write and
-- carry m1's 4 points (2 each).
local spec = require "specops"

compiler("clang")
require_package("clang")

local RULE = "------------------------------"

local function demo(name, ...)
  local case = spec:testCase("m1_for_loops_and_range.c", name)
  case:expect():outputContains(RULE, "Running " .. name .. ":", RULE, ...)
end

demo("example1", "0", "1", "2", "3", "4", "5", "6", "7")
demo("example2_single", "0", "5", "10", "15", "20", "25", "30", "35", "40", "45", "50")
demo("example2_three", "0", "5", "10", "15", "20", "25", "30", "35", "40", "45", "50")
demo("example4_single", "4", "5", "6", "7", "8")
demo("example4_two", "4", "5", "6", "7", "8")

local example3_single = spec:testCase("m1_for_loops_and_range.c", "example3_single")
example3_single:percentPassPoints(2)
example3_single:expect():outputContains(RULE, "Running example3_single:", RULE,
  "1 4 7 10 13 16")

local example3_three = spec:testCase("m1_for_loops_and_range.c", "example3_three")
example3_three:percentPassPoints(2)
example3_three:expect():outputContains(RULE, "Running example3_three:", RULE,
  "1", "4", "7", "10", "13", "16")
