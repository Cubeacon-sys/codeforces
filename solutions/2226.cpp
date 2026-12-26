#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n{0};
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
  }
  int cnt{0};
  for (int i = 0; i < n - 1; ++i) {
    if (a[i] % (a[i] - a[i + 1]) == 0) {
      cnt++;
    }
  }
  cout << cnt << "\n";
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
