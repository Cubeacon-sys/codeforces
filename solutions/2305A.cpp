#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

namespace solve {
using namespace std;
void problem() {
  int a{}, d{}, l{}, r{}, k{};
  cin >> a >> d >> l >> r >> k;
  int cur{a};
  for (int i{1}; i <= k; ++i) {
    if (cur >= l && cur <= r) 
      cur = r + 1;
    if (i < k) 
      cur += d;
  }
  cout << cur << "\n";
  return;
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
