#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

namespace solve {
using namespace std;
void problem() {
  int n{};
  cin >> n;
  string s;
  cin >> s;
  map<char, int> b;
  for (int i{0}; i < n; ++i) {
    if (b[s[i]] == 0) {
      b[s[i]] += 2;
    } else {
      b[s[i]]++;
    }
  }
  int sum{};
  for (auto [c, i] : b) {
    sum += i;
  }
  cout << sum << "\n";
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
