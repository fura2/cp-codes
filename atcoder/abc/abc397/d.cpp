#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"
#include "util/isqrt.hpp"

void testcase() {
  auto n = input<lint>();

  for (lint d = 1; d * d * d <= n; d++) {
    if (n % d != 0) continue;
    if ((n / d - d * d) % 3 != 0) continue;
    lint D = d * d + 4 * (n / d - d * d) / 3;
    if (D < 0) continue;
    lint rD = isqrt(D);
    if (rD * rD != D) continue;

    if ((d + rD) % 2 == 0) {
      lint x = (d + rD) / 2;
      lint y = x - d;
      if (x > 0 && y > 0) {
        assert(x * x * x - y * y * y == n);
        output(vector{x, y});
        return;
      }
    }
  }
  output(-1);
}
