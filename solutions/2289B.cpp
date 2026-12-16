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
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    int w{n - k + 1};
    int ans{};
    int cons{};
    for (int i : range(0, n)) {
      if (i > 0 && a[i] == a[i - 1]) {
	cons++;
      } else
        cons = 1;

      if (cons >= w) {
	ans++;
      }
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
