#include <bits/stdc++.h>
#include <ranges>

using ll = long long;
using ld = long double;
constexpr bool HAS_TEST{true};

/*
 * I use kakoune btw
 * */

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);
}

namespace solve {
using namespace std;
void problem() {
  int a, b{};
  cin >> a >> b;
  if (a % b == 0) {
    println("{}", 0);
  } else {
    println("{}", b - a % b);
  }
}
} // namespace solve

int main(int argc, char **argv) {
  fastio();
  if constexpr (!HAS_TEST) {
    solve::problem();
    return 0;
  }

  int t{};
  std::cin >> t;
  while (t--) {
    solve::problem();
  }
  return 0;
}
