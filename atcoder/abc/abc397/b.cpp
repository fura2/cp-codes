#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto s = input<string>();
  int n = s.size();

  int ans = 0;
  rep (i, n) {
    if (s[i] == 'i') {
      if (i < n - 1 && s[i + 1] == 'o')
        i++;
      else
        ans++;
    }
    else {
      ans++;
    }
  }
  output(ans);
}
