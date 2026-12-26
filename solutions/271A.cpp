#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  unsigned int y{};
  cin >> y;
  for (;;) {
    array<int, 4> n;
    y++;
    n[0] = y / 1000;
    n[1] = (y / 100) % 10;
    n[2] = (y / 10) % 10;
    n[3] = (y % 10);
    if (n[0] != n[1] && n[0] != n[2] && n[0] != n[3] && n[1] != n[2] &&
        n[1] != n[3] && n[2] != n[3]) {
      break;
    }
  }
  cout << y << nl;
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
