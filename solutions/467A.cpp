#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

typedef struct {
  int p;
  int q;
} Room;

void solve() {
  int n{}, ans{};
  cin >> n;
  vector<Room> dorm(n);
  for (int i = 0; i < n; ++i) {
    cin >> dorm[i].p >> dorm[i].q;
  }
  for (int i = 0; i < n; ++i) {
    if (dorm[i].p < dorm[i].q && dorm[i].q - dorm[i].p >= 2) {
      ans++;
    }
  }
  cout << ans << nl;
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
