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
    for (auto &x : a)
      cin >> x;
    vector<int> arr;
    map<int, int> map;
    ll ans{};
    for (int i{0}; i < n - 4; ++i) {
      int cur = a[i] + a[i + 2] - a[i + 4];
      ans += map[cur];
      if (i >= 2 && arr[i-2] == cur)
        ans--;
      if (i >= 4 && arr[i - 4] == cur)
        ans--;
      map[cur]++;
      arr.push_back(cur);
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
