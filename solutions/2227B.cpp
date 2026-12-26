#include <bits/stdc++.h>

using namespace std;

void solve() {
  string s;
  int n = 0;
  size_t lp = 0, rp = 0;
  cin >> n;
  cin >> s;
  for (char ch : s) {
    if (ch == '(') {
      lp++;
    } else if (ch == ')') {
      rp++;
    }
  }
  if (lp > rp || rp > lp) {
    cout << "NO\n";
  } else {
    cout << "YES\n";
  }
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
