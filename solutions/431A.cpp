#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);
}

// longest consecutive (repeating) character

namespace solve {
using namespace std;
void problem() {
  array<int, 4> a;
  for (auto &x : a) {
    cin >> x;
  }
  string s;
  cin >> s;
  int cnt{};
  for (int i{0}; i < (int)s.size(); ++i) {
    if (s[i] == '1') {
      cnt += a[0];
    } else if (s[i] == '2') {
      cnt += a[1];
    } else if (s[i] == '3') {
      cnt += a[2];
    } else if (s[i] == '4') {
      cnt += a[3];
    }
  }
  cout << cnt << "\n";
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
