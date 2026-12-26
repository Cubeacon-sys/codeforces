#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  int n{0};
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i) {
    cin >> a[i];
    if (a[i] == 1) {
      a[i]++;
    }
  }
  for (int i = 0; i < n - 1; ++i) {
    if (a[i + 1] % a[i] == 0) {
      a[i + 1]++;
    }
  }
  for (int i = 0; i < n; ++i) {
    cout << a[i] << " ";
  }
  cout << nl;
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t{0};
  cin >> t;
  for (; t--;) {
    solve();
  }
  return 0;
}
