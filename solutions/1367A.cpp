#include <bits/stdc++.h>
#include <cstddef>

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
  string a;
  cin >> a;
  string b{a.substr(0, 2)};
  for (int i{3}; i < (int)a.size(); i += 2) {
    b += a[i];
  }
  cout << b << "\n";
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
