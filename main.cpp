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

// summing everything works but this also works 

namespace solve {
  using namespace std;
  void problem() {
    int n{}, even{}, odd{};
    cin >> n;
    for (int i{0}; i < n; ++i) {
      int temp{};
      cin >> temp;
      if (temp % 2 == 0) {
	even += temp;
      } else {
	odd += temp;
      }
    }
    if ((even % 2 == 0 && odd % 2 == 0) || (even % 2 != 0 && odd % 2 != 0)) {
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
