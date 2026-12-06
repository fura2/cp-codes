#include "template/template.hpp"

// #define MULTI_TESTCASE
#include "mint/mint.hpp"
#include "template/main.hpp"

int period(lint a) {
  if (a % 2 == 0 || a % 5 == 0) return -1;

  int cnt = 0;
  lint x = 0;
  while (true) {
    x = (10 * x + 9) % a;
    cnt++;
    if (x == 0) break;
  }
  return cnt;
}

void testcase() {
  auto a = input<lint>(), b = input<lint>(), k = input<lint>();

  lint x = period(a), y = period(b);
  if (x == -1) {
    output(-1);
    return;
  }
  if (y != -1 && x % y == 0) {
    output(-1);
    return;
  }

  if (y == -1) {
    output(pow(mint(10), k * x) - 1);
  }
  else {
    lint l = lcm(x, y);
    lint lo = 0, hi = 2 * k;
    while (hi - lo > 1) {
      lint mi = (lo + hi) / 2;
      (mi - mi * x / l >= k ? hi : lo) = mi;
    }
    output(pow(mint(10), hi * x) - 1);
  }
}
