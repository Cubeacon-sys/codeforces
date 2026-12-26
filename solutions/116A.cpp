#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  unsigned int n{}, a{}, b{}, tram{}, max{};
  cin >> n;
  for (int i = 0; i < n; ++i) {
    cin >> a >> b;
    tram -= a;
    tram += b;
    if (tram > max) {
      max = tram;
    }
  }
  cout << max << nl;
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
