#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>(), m = input<int>();
  auto a = input<vector<lint>>(n), b = input<vector<lint>>(m);

  ranges::sort(a, greater{});
  ranges::sort(b, greater{});

  lint ans = 0;
  int i = 0, j = 0;
  while (i < n && a[i] > 0) ans += a[i++];
  while (j < m && b[j] > 0 && i > j) ans += b[j++];
  while (i < n && j < m && a[i] + b[j] > 0) {
    ans += a[i++];
    ans += b[j++];
  }
  output(ans);
}
