#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

const std::array<int, 25> primes = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97};

namespace solve {
using namespace std;
void problem() {
  int n{}, m{};
  cin >> n >> m;
  for (int i{0}; i < primes.size() - 1; ++i) {
    if (primes[i] == n && primes[i + 1] == m) {
      cout << "YES" << "\n";
      return;
    }
  }
  cout << "NO" << "\n";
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
