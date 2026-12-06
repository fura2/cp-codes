#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto s = input<vector<string>>(n);

  vector d(n, vector(n, INF));
  queue<pair<int, int>> Q;
  rep (u, n) {
    d[u][u] = 0;
    Q.emplace(u, u);
  }
  rep (u, n) {
    rep (v, n) {
      if (s[u][v] == '-' || d[u][v] < INF) continue;
      d[u][v] = 1;
      Q.emplace(u, v);
    }
  }
  while (!Q.empty()) {
    auto [u, v] = Q.front();
    Q.pop();
    // x -> u -> v -> y
    rep (x, n) {
      if (s[x][u] == '-') continue;
      rep (y, n) {
        if (s[v][y] == '-' || d[x][y] < INF) continue;
        if (s[x][u] != s[v][y]) continue;
        d[x][y] = d[u][v] + 2;
        Q.emplace(x, y);
      }
    }
  }
  rep (u, n)
    rep (v, n)
      if (d[u][v] == INF) d[u][v] = -1;
  output(d);
}
