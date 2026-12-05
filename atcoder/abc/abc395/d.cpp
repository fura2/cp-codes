#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"
#include "util/permutation.hpp"

void testcase() {
  auto n = input<int>(), q = input<int>();

  vector<int> b(n);  // 鳩 -> index
  ranges::iota(b, 0);

  Permutation p(n);  // 巣 -> index
  rep (_, q) {
    auto t = input<int>();
    if (t == 1) {
      auto i = input<int>() - 1, x = input<int>() - 1;
      b[i] = p[x];
    }
    else if (t == 2) {
      auto x = input<int>() - 1, y = input<int>() - 1;
      p.swap(x, y);
    }
    else {
      auto i = input<int>() - 1;
      output(p.preimage(b[i]) + 1);
    }
  }
}
