#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	int n{}, cnt{1};
	cin >> n;
	vector<int> v(n);
	for (int i = 0; i < n; ++i) {
		cin >> v[i];
	}
	for (int i = 1; i < v.size(); ++i) {
		if ((v[i - 1] == 10 && v[i] == 01) || (v[i - 1] == 01 && v[i] == 10)) {
			cnt++;
		}
	}
	cout << cnt << nl;
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
	solve();
        return 0;
}
