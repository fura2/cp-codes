#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto q = input<int>();
  stack<int> S;
  rep (_, q) {
    auto t = input<int>();
    if (t == 1) {
      S.emplace(input<int>());
    }
    else {
      if (S.empty()) {
        output(0);
      }
      else {
        output(S.top());
        S.pop();
      }
    }
  }
}
