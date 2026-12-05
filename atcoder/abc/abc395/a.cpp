#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto a = input<vector<int>>(n);
  rep (i, n - 1) {
    if (a[i] >= a[i + 1]) {
      no();
      return;
    }
  }
  yes();
}
