#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto a = input<vector<int>>(n);
  rep (i, n - 2) {
    if (a[i] == a[i + 1] && a[i] == a[i + 2]) {
      yes();
      return;
    }
  }
  no();
}
