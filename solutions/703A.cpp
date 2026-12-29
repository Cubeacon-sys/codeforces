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
  int n{};
  cin >> n;
  int m{}, c{};
  for (int i{0}; i < n; ++i) {
    int x{}, y{};
    cin >> x >> y;
    if (x > y) {
      m++;
    } else if (x == y) {
      c++, m++;
    } else {
      c++;
    }
  }
  if (m > c) {
    cout << "Mishka" << "\n";
  } else if (m < c) {
    cout << "Chris" << "\n";
  } else {
    cout << "Friendship is magic!^^" << "\n";
  }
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
