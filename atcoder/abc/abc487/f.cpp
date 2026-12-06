#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "graph/tree.hpp"
#include "template/main.hpp"

void testcase() {
  auto n = input<int>(), k = input<int>();
  auto T = input<Tree>(n, 1);
  auto c = input<vector<lint>>(n);

  vector<lint> dp1(n, LINF), dp2(n, LINF);

  auto dfs = [&](auto&& dfs, int u, int p) -> void {
    lint base = 0;
    vector<lint> diff;
    for (const auto& e: T[u]) {
      int v = e.to;
      if (v == p) continue;
      dfs(dfs, v, u);
      base += dp2[v];
      diff.emplace_back(dp2[v] - dp1[v]);
    }
    ranges::sort(diff, greater{});

    dp1[u] = base;
    dp2[u] = base + c[u];
    lint diffsum = 0;
    rep (i, diff.size()) {
      diffsum += diff[i];
      chmin(dp1[u], base - diffsum + ((i + k) / k) * c[u]);
      chmin(dp2[u], base - diffsum + ((i + k + 1) / k) * c[u]);
    }
  };

  dfs(dfs, 0, -1);

  output(dp1[0]);
}
