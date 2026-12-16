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

// use a frequency array
constexpr int MAX = 100000;
std::vector<int> freq(MAX + 1, 0);

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    cin >> n;
    vector<int> uniq;
    for (int i{0}; i < n; ++i) {
      int x;
      cin >> x;
      if (freq[x] == 0) {
	uniq.push_back(x);
      }
      freq[x]++;
    }
    if (uniq.size() >= 3) {
      cout << "NO\n";
    } else if (uniq.size() == 1) {
      cout << "YES\n";
    } else {
      int first = freq[uniq[0]];
      // double check because of integer
      if (first == n / 2 || first == (n + 1) / 2) {
	cout << "YES\n";
      } else {
	cout << "NO\n";
      }
    }
    for (int x : uniq) {
      freq[x] = 0;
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
