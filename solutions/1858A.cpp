#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};
#define range(x, y) views::iota(x, y)

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

// The number of the player who clicks on their button first depends on c

namespace solve {
  using namespace std;
  void problem() {
    int a{}, b{}, c{};
    cin >> a >> b >> c;
    if (c % 2 == 0) {
      cout << ((a > b) ? "First" : "Second");
      cout << "\n";
    } else {
      cout << ((b > a) ? "Second" : "First");
      cout << "\n";
    }
  }
}

int main([[maybe_unused]] int argc,[[maybe_unused]] char** argv) {
  fastio();
  if (!has_test) {
    solve::problem();
  } else {
    int t{};
    std::cin >> t;
    while(t--) {
      solve::problem();
    }
  }

  return 0;
}
