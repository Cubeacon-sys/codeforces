#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	long long n {};
	cin >> n;
	if (n % 2 == 0) {
		cout << n / 2 << nl;
	} else {
		cout << (n / 2) - n << nl;
	}
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
	solve();
        return 0;
}
