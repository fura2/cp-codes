#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto a = input<vector<int>>(n, 1);

  vector<int> L(n), R(n);
  rep (i, n) R[a[i]]++;

  int ans = 0;
  int cnt = n - ranges::count(R, 0);
  rep (i, n) {
    L[a[i]]++;
    R[a[i]]--;
    if (L[a[i]] == 1) cnt++;
    if (R[a[i]] == 0) cnt--;
    if (i < n - 1) chmax(ans, cnt);
  }
  output(ans);
}
