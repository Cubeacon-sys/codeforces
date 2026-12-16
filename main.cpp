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

// read and solve per input

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    cin >> n;
    vector<int> a;
    for (int i{0}; i < n; ++i) {
      int x{};
      cin >> x;
      // i is safety check
      if (i && a.back() > x) {
	a.push_back(1);
      }
      a.push_back(x);
    }
    cout << a.size() << "\n";
    for (auto x : a) {
      cout << x << " ";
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
