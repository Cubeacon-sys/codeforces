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
    vector<int> temp;
    temp.reserve(n);
    ll ans{0};
    for (int i : range(0, n + 1)) {
      int cur{(i == n) ? 0 : a[i]};
      while (!temp.empty() && a[temp.back()] > cur) {
        int idx{temp.back()};
        temp.pop_back();
        int L = temp.empty() ? -1 : temp.back();
        int R = i;
        ll a = idx - L;
        ll b = R - idx;
        if (a == 1 || b == 1) {
          ans += a + b - 1;
        } else {
	  ans += 2;
        }
      }
      temp.push_back(i);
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
