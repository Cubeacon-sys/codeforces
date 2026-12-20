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
    ll n{}, k{};
    cin >> n >> k;
    for (int i{0}; i < 2; ++i) {
      if (n - i * k >= 0 && (n - i * k) % 2 == 0) {
        cout << "YES\n";
        return;
      }
    }
    cout << "NO\n";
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
