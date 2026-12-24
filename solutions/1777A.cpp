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
    int n{};
    cin >> n;
    vector<int> a;
    vector<int> parity;
    for (int i{0}; i < n; ++i) {
      int tmp;
      cin >> tmp;
      a.push_back(tmp);
      if (tmp % 2 == 0) {
	parity.push_back(0);
      } else {
	parity.push_back(1);
      }
    }
    int ans{};
    for (int i{0}; i < n - 1; ++i) {
      if (parity[i] == parity[i + 1]) {
	ans++;
      }
    }
    cout << ans << "\n";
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
