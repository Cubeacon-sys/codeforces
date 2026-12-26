#include <bits/stdc++.h>

using namespace std;

void solve() {
  int x, y, cLong;
  cin >> x >> y;
  if (x % 2 == 0 && y % 2 == 0) {
    cout << "YES\n";
  } else if (x % 2 == 0 || y % 2 == 0) {
    cout << "YES\n";
  } else {
    cout << "NO\n";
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
