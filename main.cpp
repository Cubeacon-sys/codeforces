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
    int n{}, twos{};
    cin >> n;
    vector<int> a;
    for (int i{0}; i < n; ++i) {
      int temp{};
      cin >> temp;
      if (temp == 2) {
	twos++;
      }
      a.push_back(temp);
    }
    int lTwo{};
    for (int k{1}; k <= n - 1; ++k) {
      if (a[k - 1] == 2) {
	lTwo++;
      }
      int rTwo = twos - lTwo;
      if (abs(rTwo - lTwo) == 0) {
        cout << k << "\n";
        return;
      }
    }
    cout << -1 << "\n";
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
