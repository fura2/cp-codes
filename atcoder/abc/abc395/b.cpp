#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"
#include "util/grid.hpp"

void testcase() {
  auto n = input<int>();

  Grid G(n, n);
  rep (i, n) {
    rep (x, i, n - i) {
      rep (y, i, n - i) {
        G[x][y] = (i % 2 == 0 ? '#' : '.');
      }
    }
  }
  output(G);
}
