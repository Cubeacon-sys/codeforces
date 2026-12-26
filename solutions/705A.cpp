#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool HAS_TEST{false};

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);
}

namespace solve {
using namespace std;
void problem() {
  int n{};
  cin >> n;
  bool hate{true};
  const array<string_view, 2> obj = {"hate", "love"};
  for (int i : views::iota(1, n + 1)) {
    if (i == n && hate == true) {
      print("I {} it ", obj[0]);
      break;
    } else if (i == n && hate == false) {
      print("I {} it ", obj[1]);
      break;
    } else if (i % 2 == 0 && i > 1) {
      print("I {} that ", obj[1]);
      hate = true;
    } else {
      print("I {} that ", obj[0]);
      hate = false;
    }
  }
  println();
}
} // namespace solve

int main(int argc, char **argv) {
  fastio();
  if constexpr (!HAS_TEST) {
    solve::problem();
    return 0;
  }

  int t{};
  std::cin >> t;
  while (t--) {
    solve::problem();
  }
  return 0;
}
