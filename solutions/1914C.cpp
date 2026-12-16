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
    int n{}, k{};
    cin >> n >> k;
    vector<pair<int, int>> a(n);
    for (pair<int, int> &x : a) {
      cin >> x.first;
    }
    for (pair<int, int> &x : a) {
      cin >> x.second;
    }
    ll prefix_sum{}, max_b{}, ans{}, curr{};
    for (int i{0}; i < min(n, k); ++i) {
      prefix_sum += a[i].first;
      max_b = max(max_b, 1LL * a[i].second);
      curr = prefix_sum + max_b * (k - i - 1);
      ans = max(ans, curr);
    }
    println("{}", ans);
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
