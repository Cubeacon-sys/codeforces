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

// spam modulos and use a lot of math :D (i have no idea)

namespace solve {
  using namespace std;
  void problem() {
    int n{}, k{}, x{};
    cin >> n >> k >> x;
    if (x != 1) {
      cout << "YES" << "\n";
      cout << n << "\n";
      for (int i = 0; i < n; ++i) {
	cout << 1 << (i == n - 1 ? "" : " ");
      }
      cout << "\n";
    } else if (k == 1 || (k == 2 && n % 2 == 1)) {
      cout << "NO" << "\n";
    } else {
      cout << "YES" << "\n";
      const int count{n / 2};
      cout << count << "\n";
      cout << (n % 2 == 1 ? 3 : 2);
      for (int i{0}; i < count - 1; ++i) {
	cout << " " << 2;
      }
      cout << "\n";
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
