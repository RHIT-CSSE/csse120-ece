-- m5_products_and_counting: products and counts with for loops.
-- The product results span 1.0 through 5.7e146, so each row uses an absolute
-- tolerance scaled to its expected magnitude (the old relative check).
local spec = require "specops"

compiler("clang")
require_package("clang")

local function tol(expected)
  return 1e-12 * math.abs(expected)
end

local roots = spec:testCase("m5_products_and_counting.c", "product_of_roots")
roots:percentPassPoints(1.5)
roots:expect(3):withTolerance(tol(2.4494897427831783)):equals(2.4494897427831783)
roots:expect(4):withTolerance(tol(4.898979485566357)):equals(4.898979485566357)
roots:expect(1):withTolerance(tol(1.0)):equals(1.0)
roots:expect(10):withTolerance(tol(1904.9409439665055)):equals(1904.9409439665055)
roots:expect(13):withTolerance(tol(78911.47445080469)):equals(78911.47445080469)
roots:expect(7):withTolerance(tol(70.9929573971954)):equals(70.9929573971954)
roots:expect(70):withTolerance(tol(1.094466613011557e+50)):equals(1.094466613011557e+50)
roots:expect(164):withTolerance(tol(5.733427060261861e+146)):equals(5.733427060261861e+146)

local ranges = spec:testCase("m5_products_and_counting.c", "product_of_roots_range")
ranges:percentPassPoints(1.5)
ranges:expect(3, 6):withTolerance(tol(18.973665961010276)):equals(18.973665961010276)
ranges:expect(1, 4):withTolerance(tol(4.898979485566357)):equals(4.898979485566357)
ranges:expect(1, 1):withTolerance(tol(1.0)):equals(1.0)
ranges:expect(5, 10):withTolerance(tol(388.8444419044717)):equals(388.8444419044717)
ranges:expect(9, 9):withTolerance(tol(3.0)):equals(3.0)
ranges:expect(40, 45):withTolerance(tol(76579.65265003491)):equals(76579.65265003491)
ranges:expect(40, 42):withTolerance(tol(262.449995237188)):equals(262.449995237188)
ranges:expect(13, 16):withTolerance(tol(208.99760764181008)):equals(208.99760764181008)

local counts = spec:testCase("m5_products_and_counting.c", "count_not_divisible_by")
counts:percentPassPoints(3)
counts:expect(12, 4):equals(9)
counts:expect(10, 3):equals(7)
counts:expect(100, 5):equals(80)
counts:expect(1000, 7):equals(858)
counts:expect(28, 1):equals(0)
counts:expect(574, 600):equals(574)
counts:expect(42, 13):equals(39)
counts:expect(554455, 50):equals(543366)
