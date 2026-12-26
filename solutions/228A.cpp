#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL)

void solve() {
  const int max{4};
  unordered_set<int> p;
  for (auto _ : views::iota(0, max)) {
    int t{};
    cin >> t;
    p.emplace(t);
  }
  println("{}", max - p.size());
}

int main() {
  fastio();
  solve();
}
