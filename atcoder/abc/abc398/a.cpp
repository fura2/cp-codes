#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  if (n % 2 == 0)
    output(string(n / 2 - 1, '-') + "==" + string(n / 2 - 1, '-'));
  else
    output(string(n / 2, '-') + "=" + string(n / 2, '-'));
}
