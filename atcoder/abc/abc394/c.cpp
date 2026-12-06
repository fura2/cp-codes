#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto s = input<string>();
  int n = s.size();
  rep (i, n - 1) {
    if (s[i] == 'W' && s[i + 1] == 'A') {
      s[i] = 'A';
      s[i + 1] = 'C';
      i = max(i - 3, -1);
    }
  }
  output(s);
}
