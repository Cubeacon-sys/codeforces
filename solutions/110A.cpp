#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	ll n{0};
	int cnt{0};
	cin >> n;
	for (;n > 0;) {
		if (n % 10 == 4 || n % 10 == 7) {
			cnt++;
		}
		n /= 10;
	}
	if (cnt == 4 || cnt == 7) {
		cout << "YES" << nl;
	} else {
		cout << "NO" << nl;
	}
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        solve();
        return 0;
}
