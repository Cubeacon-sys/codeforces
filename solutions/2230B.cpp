#include <bits/stdc++.h>

using namespace std;

#define ll long long

void solve() {
  string s;
  cin >> s;
  int pref2{0}, suf{0};
  for (int i = 0; i < s.size(); ++i) {
    if (s[i] == '1' || s[i] == '3') {
      suf++;
    }
  }
  int ans{pref2 + suf};
  for (int i = 0; i < s.size(); ++i) {
    if (s[i] == '2') {
      pref2++;
    }
    if (s[i] == '1' || s[i] == '3') {
      suf--;
    }
    ans = max(ans, pref2 + suf);
  }
  cout << (int)s.length() - ans << "\n";
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}
