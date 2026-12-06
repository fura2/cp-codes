#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

constexpr int dx[] = {0, -1, 0, 1}, dy[] = {1, 0, -1, 0};

void testcase() {
  auto n = input<int>();
  vector<vector<int>> A(n);
  rep (i, n) A[i] = input<vector<int>>(n);

  vector d(n, vector(n, INF));
  d[0][0] = 0;
  queue<pair<int, int>> Q;
  Q.emplace(0, 0);
  while (!Q.empty()) {
    auto [x, y] = Q.front();
    Q.pop();
    rep (k, 4) {
      int x2 = x + dx[k], y2 = y + dy[k];
      if (0 <= x2 && x2 < n && 0 <= y2 && y2 < n && d[x2][y2] == INF) {
        if (((x + y) % 2 == 0 && A[x][y] > A[x2][y2]) ||
            ((x + y) % 2 == 1 && A[x][y] < A[x2][y2])) {
          d[x2][y2] = d[x][y] + 1;
          Q.emplace(x2, y2);
        }
      }
    }
  }
  output(d[n - 1][n - 1] < INF ? d[n - 1][n - 1] + 1 : -1);
}
