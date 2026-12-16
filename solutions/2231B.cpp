#include <bits/stdc++.h>

using namespace std;

#define ll long long
#define nl "\n"

void solve() {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) {
                cin >> a[i];
        }

        int max = 0;
        int d = 0;
        for (int i = 0; i < n; ++i) {
                if (a[i] > max) {
                        max = a[i];
                }
                if (max - a[i] > d) {
                        d = max - a[i];
                }
        }

        bool ok = true;
        int cur = a[0];
        for (int i = 1; i < n; ++i) {
                if (a[i] >= cur) {
                        cur = a[i];
                } else if (a[i] + d >= cur) {
                        cur = a[i] + d;
                } else {
                        ok = false;
                        break;
                }
        }

        if (ok) {
                cout << "YES" << nl;
        } else {
                cout << "NO" << nl;
        }
}

int main(void) {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int t;
        cin >> t;
        while (t--) {
                solve();
        }
        return 0;
}
