#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

// longest consecutive (repeating) character

namespace solve {
using namespace std;
void problem() {
  int n{};
  cin >> n;
  string s{};
  cin >> s;
  int best{1}, cnt{1};
  for (int i{1}; i < n; ++i) {
    if (s[i] == s[i - 1]) {
      cnt++;
    } else {
      cnt = 1;
    }
    best = max(best, cnt);
  }
  cout << best + 1<< "\n";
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
