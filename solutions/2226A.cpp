#include <bits/stdc++.h>

using namespace std;

void solve() {
  int n, cnt{0};
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < a.size(); i++) {
    cin >> a[i];
  }
  for (int i = 0; i < a.size(); ++i) {
    if (a[i] != 1) {
      cnt += a[i];
    }
  }
  if (a.back() == 1) {
    cnt += 1;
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
