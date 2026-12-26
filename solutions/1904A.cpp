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

std::set<std::pair<ll, ll>> getSquare(ll x, ll y, ll a, ll b) {
  using namespace std;
  set<pair<ll, ll>> s;
  // looping over the signs
  for (int dx : {-1, 1}) {
    for (int dy : {-1, 1}) {
      s.insert({x + dx * a, y + dy * b});
      s.insert({x + dx * b, y + dy * a});
    }
  }
  return s;
}

namespace solve {
  using namespace std;
  void problem() {
    int a{}, b{}, xk{}, yk{}, xq{}, yq{};
    cin >> a >> b >> xk >> yk >> xq >> yq;
    auto king{getSquare(xk, yk, a, b)};
    auto queen{getSquare(xq, yq, a, b)};
    vector<pair<ll, ll>> res;
    set_intersection(king.begin(), king.end(), queen.begin(), queen.end(),
                     back_inserter(res));
    cout << res.size() << "\n";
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
