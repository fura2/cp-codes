#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto x = input<double>();
  output(x >= 38.0 ? 1 : x >= 37.5 ? 2 : 3);
}
