#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto a = input<vector<int>>(n);

  map<int, int> h;
  rep (i, n) ++h[a[i]];

  int ans = -1;
  rep (i, n)
    if (h[a[i]] == 1 && (ans == -1 || a[ans] < a[i])) ans = i;
  output(ans == -1 ? ans : ans + 1);
}
