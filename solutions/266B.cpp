#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  int n{}, t{};
  string s;
  cin >> n >> t;
  cin >> s;
  if (s.length() > n) {
    return;
  }
  for (; t--;) {
    for (int i = 1; i < n; ++i) {
      if (s[i] == 'G' && s[i - 1] == 'B') {
        s[i] = 'B';
        s[i - 1] = 'G';
        ++i;
      }
    }
  }
  cout << s << nl;
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
