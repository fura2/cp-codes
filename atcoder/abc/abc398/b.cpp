#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  int n = 7;
  auto a = input<vector<int>>(n);

  int hist[14] = {};
  rep (i, n) hist[a[i]]++;

  bool ok = false;
  rep (x, 14)
    rep (y, 14)
      if (x != y && hist[x] >= 3 && hist[y] >= 2) ok = true;
  yesno(ok);
}
