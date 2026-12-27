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
  int n{}, two{}, one{};
  cin >> n;
  vector<int> a;
  for (int i{0}; i < n; ++i) {
    int x{};
    cin >> x;
    if (x == 2) {
      two++;
    } else {
      one++;
    }
  }
  if (two == 0 || one == 0) {
    if (two == 0 && one % 2 == 0) {
      cout << "YES" << "\n";
    } else if (one == 0 && two % 2 == 0) {
      cout << "YES" << "\n";
    } else {
      cout << "NO" << "\n";
    }
    return;
  }
  if ((two % 2 == 0 || two % 2 != 0) && one % 2 == 0) {
    cout << "YES" << "\n";
  } else {
    cout << "NO" << "\n";
  }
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
