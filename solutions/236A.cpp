#include <bits/stdc++.h>

using namespace std;

void solve() {
  string s;
  cin >> s;
  set<char> uniq(s.begin(), s.end());
  if (uniq.size() % 2 == 0) {
    cout << "CHAT WITH HER!\n";
  } else {
    cout << "IGNORE HIM!\n";
  }
}

int main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  solve();
  return 0;
}
