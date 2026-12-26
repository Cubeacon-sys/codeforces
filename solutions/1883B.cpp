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
    string s;
    cin >> s;
    map<char, int> cnt;
    for (int i{0}; i < n; ++i) {
      cnt[s[i]]++;
    }
    int odd{};
    for (auto [ch, idx] : cnt) {
      if (idx % 2 != 0) {
	odd++;
      }
    }
    if (k >= odd - 1) {
      cout << "YES" << "\n";
    } else {
      cout << "NO" << "\n";
    }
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
