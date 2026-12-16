#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	int n{0}, k{0};
	cin >> n >> k;
	for (int i = 0; i < k; i++) {
		if (n % 10 != 0) {
			n--;
		} else {
			n /= 10;
		}
	}
	cout << n << nl;
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        solve();
        return 0;
}
