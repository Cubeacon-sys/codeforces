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

// a ^ b -> (a ^ b) ^ (a ^ b)
// = 0
// a ^ b ^ c -> (a ^ b) ^ (a ^ b) ^ c
// = 0 ^ 0 ^ c -> 0 ^ (0 ^ c) ^ (0 ^ c)
// = 0 ^ c ^ c -> 0 ^ (c ^ c) ^ (c ^ c)
// = 0

namespace solve {
using namespace std;
void problem() {
  int n{};
  cin >> n;
  for (int i{0}; i < n; ++i) {
    int temp;
    cin >> temp;
  }
  if (n % 2 == 0) {
    cout << 2 << "\n" << 1 << " " << n << "\n" << 1 << " " << n << "\n";
  } else {
    cout << 4 << "\n"
         << 1 << " " << n - 1 << "\n"
         << 1 << " " << n - 1 << "\n"
         << n - 1 << " " << n << "\n"
         << n - 1 << " " << n << "\n";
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
