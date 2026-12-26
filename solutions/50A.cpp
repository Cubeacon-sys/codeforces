#include <bits/stdc++.h>

using namespace std;

void solve() {
  int m, n;
  cin >> m >> n;
  int a = m * n;
  if (a % 2 != 0) {
    a--;
  }
  cout << a / 2 << "\n";
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  /*
  cin >> t;
  while (t--) {
          solve();
  }
  */
  solve();
  return 0;
}
