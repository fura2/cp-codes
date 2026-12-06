#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>(), m = input<int>();
  vector<int> sx(n), sy(n), tx(m), ty(m);
  rep (i, n) {
    sx[i] = input<int>();
    sy[i] = input<int>();
  }
  rep (j, m) {
    tx[j] = input<int>();
    ty[j] = input<int>();
  }

  int i0 = 0, i1 = 0, j0 = 0, j1 = 0;
  rep (i, n) {
    if (pair{sx[i], sy[i]} < pair{sx[i0], sy[i0]}) i0 = i;
    if (pair{sx[i], sy[i]} > pair{sx[i1], sy[i1]}) i1 = i;
  }
  rep (j, m) {
    if (pair{tx[j], ty[j]} < pair{tx[j0], ty[j0]}) j0 = j;
    if (pair{tx[j], ty[j]} > pair{tx[j1], ty[j1]}) j1 = j;
  }

  set<pair<int, int>> S, T;
  rep (i, n) {
    S.emplace(sx[i] - sx[i0] + tx[j0], sy[i] - sy[i0] + ty[j0]);
    S.emplace(sx[i] - sx[i1] + tx[j1], sy[i] - sy[i1] + ty[j1]);
  }
  rep (j, m) T.emplace(tx[j], ty[j]);

  if (S == T) {
    output(2);
    output(pair{-sx[i0] + tx[j0], -sy[i0] + ty[j0]});
    output(pair{-sx[i1] + tx[j1], -sy[i1] + ty[j1]});
  }
  else {
    output(-1);
  }
}
