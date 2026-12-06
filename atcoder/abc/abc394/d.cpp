#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "template/main.hpp"

void testcase() {
  char f[128];
  f[')'] = '(';
  f[']'] = '[';
  f['>'] = '<';

  auto s = input<string>();
  stack<char> S;
  for (char c: s) {
    if (c == '(' || c == '[' || c == '<') {
      S.emplace(c);
    }
    else {
      if (S.empty() || S.top() != f[c]) {
        no();
        return;
      }
      S.pop();
    }
  }
  yesno(S.empty());
}
