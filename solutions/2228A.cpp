#include <bits/stdc++.h>

using namespace std;

void solve() {
  int t;
  cin >> t;
  while (t--) {
    int w;
    cin >> w;
    array<int, 3> a = {0, 0, 0};
    for (int i = 0; i < w; i++) {
      int val;
      cin >> val;
      int r = val % 3;
      if (r == 0)
        a[0]++;
      else if (r == 1)
        a[1]++;
      else if (r == 2)
        a[2]++;
    }
    int max = 0;
    max += a[0];
    int p = min(a[1], a[2]);
    max += p;
    a[1] -= p;
    a[2] -= p;
    max += (a[1] / 3);
    max += (a[2] / 3);
    cout << max << "\n";
  }
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  solve();

  return 0;
}
