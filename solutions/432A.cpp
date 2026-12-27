#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

namespace solve {
using namespace std;
void problem() {
  int n{}, k{};
  cin >> n >> k;
  vector<int> y(n, 0);
  for (int i{0}; i < n; ++i) {
    int tmp{};
    cin >> tmp;
    y[i] = tmp + k;
  }
  
  int cnt{};
  for (int i{0}; i < n; ++i) {
    if (y[i] <= 5) {
      cnt++;
    }
  }
  cout << cnt / 3 << "\n";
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
