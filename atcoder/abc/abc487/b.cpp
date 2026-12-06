#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto a = input<double>(), b = input<double>();

  if (2 * a <= b) {
    output(-1);
    return;
  }

  double s = 0;
  rep (i, 100) {
    s += a;
    if (s >= b) {
      output(i + 1);
      return;
    }
    a /= 2;
  }
}
