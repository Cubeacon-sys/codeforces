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
    cin >> n;
    if (n < 4) {
      println("-1");
    } else {
      print("4 3 2 1");
      for (int i : range(5, n + 1))
        print(" {}", i);
      println();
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
