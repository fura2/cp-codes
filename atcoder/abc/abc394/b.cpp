#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>();
  auto s = input<vector<string>>(n);
  ranges::sort(
      s, [](const auto& a, const auto& b) { return a.size() < b.size(); });
  output(accumulate(s.begin(), s.end(), string()));
}
