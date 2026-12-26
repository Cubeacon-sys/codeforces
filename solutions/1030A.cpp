#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
  int n{}, a{};
  bool hard = false;
  cin >> n;
  for (int i = 0; i < n; ++i) {
    cin >> a;
    if (a == 1) {
      hard = true;
    }
  }
  if (hard == true) {
    cout << "HARD" << nl;
  } else {
    cout << "EASY" << nl;
  }
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
