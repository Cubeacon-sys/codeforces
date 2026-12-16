#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
	int n{0}, d{0}, a{0};
	cin >> n;
	string s;
	cin >> s;
	for (int i = 0; i < n; ++i) {
		if (s[i] == 'A') {
			a++;
		} else if (s[i] == 'D') {
			d++;
		}
	}
	if (a > d) {
		cout << "Anton" << nl;
	} 
	else if (a < d) {
		cout << "Danik" << nl;
	} 
	else {
		cout << "Friendship" << nl;
	}
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        solve();
        return 0;
}
