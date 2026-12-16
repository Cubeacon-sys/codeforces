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
    ll n{}, k{};
    cin >> n >> k;
    vector<ll> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    vector<ll> p(n + 1, 0);
    for (int i : range(0, n)) {
      p[i+1] = (p[i]+a[i]) % k;
    }
    ll ans{};
    vector<ll> cnt(k, 0);
    for (int i : range(k+1, n+1)) {
      cnt[p[i - k - 1]] += 1;
      ans += cnt[p[i]];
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
