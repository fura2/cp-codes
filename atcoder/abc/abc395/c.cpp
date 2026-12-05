#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto a = input<vector<int>>(n);

  int m = 1e6 + 1;
  vector<vector<int>> P(m);
  rep (i, n) P[a[i]].emplace_back(i);

  int mn = INF;
  rep (x, m)
    rep (i, ssize(P[x]) - 1) chmin(mn, P[x][i + 1] - P[x][i] + 1);
  output(mn < INF ? mn : -1);
}
