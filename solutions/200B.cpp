#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	int n{};
	double p{}, sum{};
	cin >> n;
	for (int i = 0; i < n; ++i) {
		cin >> p;
		sum += p;
	}
	cout << fixed << setprecision(12) << sum / n << nl;
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
	solve();
        return 0;
}
