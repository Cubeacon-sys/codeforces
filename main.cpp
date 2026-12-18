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

// linear scan for min adjacent diff, (diff / 2) + 1 ops

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    int min_diff{INT_MAX};
    for (int i{0}; i < n - 1; ++i) {
      if (a[i] > a[i + 1]) {
        cout << "0" << "\n";
	return;
      }
      int diff{a[i + 1] - a[i]};
      if (diff < min_diff) {
	min_diff = diff;
      }
    }
    cout << (min_diff / 2) + 1 << "\n";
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
