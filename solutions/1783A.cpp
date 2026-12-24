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
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    if (a[0] == a.back()) {
      cout << "NO" << "\n";
      return;
    }
    cout << "YES" << "\n";
    cout << a.back() << " " << a[0] << " ";
    for (int i{1}; i < n - 1; ++i) {
      cout << a[i] << " ";
    }
    cout << endl;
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
