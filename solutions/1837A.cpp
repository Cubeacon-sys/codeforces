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

// was stupid only took two jumps if x is not divisible by k

namespace solve {
using namespace std;
void problem() {
  int x{}, k{};
  cin >> x >> k;
  if (x % k != 0) {
    cout << 1 << "\n" << x << "\n";
  } else {
    cout << 2 << "\n" << 1 << " " << x - 1 << "\n";
  }
}
} // namespace solve

int main([[maybe_unused]] int argc, [[maybe_unused]] char **argv) {
  fastio();
  if (!has_test) {
    solve::problem();
  } else {
    int t{};
    std::cin >> t;
    while (t--) {
      solve::problem();
    }
  }

  return 0;
}
