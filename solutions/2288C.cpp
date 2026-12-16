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
    ll x;
    cin >> n >> x;
    vector<ll> a(n);
    for (int i : range(0, n)) {
      ll h{};
      cin >> h;
      a[i] = (h + x-1) / x;
    }
    sort(a.begin(), a.end());
    ll ans{0};
    for (int i : range(0, n - 1)) {
      ans = max(ans, a[i] - static_cast<ll>(i+1));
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
