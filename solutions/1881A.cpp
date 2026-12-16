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

// use string append

namespace solve {
  using namespace std;
  void problem() {
    int n{}, m{};
    cin >> n >> m;
    string x, s;
    cin >> x >> s;
    
    for (int i{0}; i < 6; ++i, x.append(x)) {
      if (x.find(s) != string::npos) {
        cout << i << "\n";
	return;
      } 
    }
    cout << "-1" << "\n";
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
