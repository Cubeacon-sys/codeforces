#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  int n{0};
  cin >> n;
  for (int i{0}; i < n; ++i) {
    int a{i + 1 + (i / 2)};
    cout << a << (i == n - 1 ? "" : " ");
  }
  cout << nl;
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
