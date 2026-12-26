#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool HAS_TEST{false};

/*
 * I use kakoune btw
 * */

void fastio() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(NULL);
}

namespace solve {
using namespace std;
void problem() {
  int n{};
  cin >> n;
  string s{};
  unordered_set<char> letters;
  cin >> s;
  std::transform(s.begin(), s.end(), s.begin(),
                 [](unsigned char c) { return ::tolower(c); });

  for (char c : s) {
    if (isalpha(static_cast<unsigned char>(c))) {
      letters.insert(c);
    }
  }

  if (letters.size() == 26) {
    println("YES");
  } else {
    println("NO");
  }
  return;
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
