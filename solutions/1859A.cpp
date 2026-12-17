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

// Use sorting and put all occurrences of the max element into c and the rest
// into b; since c[j] > b[i], c[j] can never divide b[i].

namespace solve {
  using namespace std;
  void problem() {
    int n{};
    cin >> n;
    vector<int> a(n);
    for (auto &x : a) {
      cin >> x;
    }
    sort(a.begin(), a.end());
    if (a.back() == a[0]) {
      cout << "-1" << "\n";
      return;
    }
    vector<int> b;
    vector<int> c;
    int mx{a.back()};
    for (auto x : a) {
      if (x == mx) {
	c.push_back(x);
      } else {
	b.push_back(x);
      }
    }
    cout << b.size() << " " << c.size() << "\n";
    for (auto x : b) {
      cout << x << " ";
    }
    cout << "\n";
    for (auto x : c) {
      cout << x << " ";
    }
    cout << "\n";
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
