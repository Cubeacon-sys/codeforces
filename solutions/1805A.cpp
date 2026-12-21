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

namespace solve {
  using namespace std;
  void problem() {
    int n{}, res{};
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    if (n == 1) {
      res = a[0];
      cout << res << "\n";
      return;
    }
    for (int i{0}; i < n; ++i) {
      res ^= a[i];
    }
    if (n % 2 == 0 && res != 0) {
      res = -1;
    }
    cout << res << "\n";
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
