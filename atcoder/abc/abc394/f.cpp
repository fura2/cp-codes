#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "graph/graph.hpp"
#include "graph/tree.hpp"
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto T = input<Tree>(n, 1);

  vector<bool> four(n);
  rep (u, n) four[u] = T.degree(u) >= 4;
  if (!ranges::contains(four, true)) {
    output(-1);
    return;
  }

  Graph U(n);
  rep (i, n - 1) {
    auto e = T.edge(i);
    if (four[e.from] && four[e.to]) U.add_edge(e.from, e.to);
  }

  int cnum = 1;
  vector<bool> vis(n);
  auto dfs = [&](auto&& dfs, int u, int p) -> int {
    vis[u] = true;
    vector<int> C = {0, 0, 0, 0};
    for (const auto& e: U[u]) {
      int v = e.to;
      if (v != p && four[v]) {
        C.emplace_back(dfs(dfs, v, u));
      }
    }
    ranges::sort(C, greater{});
    chmax(cnum, accumulate(C.begin(), C.begin() + 4, 1));
    return accumulate(C.begin(), C.begin() + 3, 1);
  };

  rep (u, n) {
    if (four[u] && !vis[u]) dfs(dfs, u, -1);
  }
  int hnum = 4 * cnum - 2 * (cnum - 1);
  output(cnum + hnum);
}
