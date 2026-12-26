#include <bits/stdc++.h>

using namespace std;

#define ll long long

void solve() {
  ll n, a, b{0};
  cin >> n >> a >> b;
  ll c{n / 3};
  ll d{n % 3};
  cout << min({(c + 1) * b, c * b + d * a, n * a}) << "\n";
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
