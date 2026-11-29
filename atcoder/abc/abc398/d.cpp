#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  auto n = input<int>(), tx = input<int>(), ty = input<int>();
  auto s = input<string>();

  string ans;
  set<pair<int, int>> S = {{0, 0}};
  int ofsx = 0, ofsy = 0;
  for (char c: s) {
    if (c == 'N')
      ofsx++;
    else if (c == 'W')
      ofsy++;
    else if (c == 'S')
      ofsx--;
    else
      ofsy--;
    S.emplace(ofsx, ofsy);
    ans += (S.contains({tx + ofsx, ty + ofsy}) ? '1' : '0');
  }
  output(ans);
}
