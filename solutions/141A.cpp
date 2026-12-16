#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool has_test{false};
#define range(x, y) views::iota(x, y)
#define static_cast cast

void fastio() {
        std::ios_base::sync_with_stdio(false);
        std::cin.tie(NULL);
}

/* i use kakoune btw */

namespace solve {
        using namespace std;
        void problem() {
                string s, d, f;
		cin >> s >> d >> f;
		string g = s + d;
		sort(g.begin(), g.end());
		sort(f.begin(), f.end());
		if (g == f) {
        		println("YES");
		} else {
        		println("NO");
		}
        }
}

int main([[maybe_unused]] int argc,[[maybe_unused]] char** argv) {
        fastio();
        if (!has_test) {
                solve::problem();
        } else {
                int t{};
                std::cin >> t;
                while(t--) {
                        solve::problem();
                }
        }

        return 0;
}
