#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL)

void solve() {
  int n{};
  cin >> n;
  vector<int> ans(n);
  for (auto i : views::iota(0, ssize(ans))) {
    int target{};
    cin >> target;
    ans[target - 1] = i + 1;
  }
  for (const auto &x : ans) {
    print("{} ", x);
  }
  println();
}

int main() {
  fastio();
  solve();
}
