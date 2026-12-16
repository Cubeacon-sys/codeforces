#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};
#define range(x, y) views::iota(x, y)

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);
}

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    long long cnt{};
    cin >> n;
    vector<pair<long long, long long>> a(n);
    for (int i : range(0, n)) {
      cin >> a[i].first;
      a[i].second = i + 1;
    }

    sort(a.begin(), a.end());
    for (int i : range(0, n)) {
      for (int j : range(i + 1, n)) {
        if (a[i].first * a[j].first > 2 * n) {
	  break;
        }
        if (a[i].first * a[j].first == a[i].second + a[j].second) {
	  cnt++;
        }
      }
    }
    println("{}", cnt);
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
