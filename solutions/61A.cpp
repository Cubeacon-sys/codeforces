#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL)

void solve() {
  const int max{100};
  string m, k;
  cin >> m >> k;
  const int len = m.length();
  std::bitset<max> b1(m);
  std::bitset<max> b2(k);
  auto ans = b1 ^ b2;
  println("{}", ans.to_string().substr(max - len));
}

int main() {
  fastio();
  solve();
}
