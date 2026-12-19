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

// god please look for invariants

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    for (int i{0}; i < n; ++i) {
      cout << n + 1 - a[i] << " ";
    }
    cout << "\n";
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
