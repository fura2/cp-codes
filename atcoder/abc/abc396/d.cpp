#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "graph/weighted_graph.hpp"
#include "template/main.hpp"

void testcase() {
  auto n = input<int>(), m = input<int>();
  auto G = input<WeightedGraph<lint>>(n, m, 1);

  auto dfs = [&](auto&& dfs, int u, int S, lint score) -> lint {
    if (u == n - 1) return score;
    lint res = LINF;
    for (const auto& e: G[u]) {
      if (bit(S, e.to)) continue;
      chmin(res, dfs(dfs, e.to, S | (1 << e.to), score ^ e.cost));
    }
    return res;
  };
  output(dfs(dfs, 0, 1 << 0, 0));
}
