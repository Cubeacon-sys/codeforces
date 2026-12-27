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
  int n{};
  cin >> n;
  vector<int> a(n);
  for (auto &x : a) {
    cin >> x;
  }
  int best{1};
  int x{1};
  for (int i{0}; i < n - 1; ++i) {
    if (a[i] < a[i + 1]) {
      x++;
      best = max(best, x);
    } else {
      x = 1;
    }
  }
  cout << best << "\n";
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
