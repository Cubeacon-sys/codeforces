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
		int n{}, cnt{};
		array<int, 35> a;
		array<int, 35> b;
		cin >> n;
		for (int i : range(1, n + 1)) {
        		cin >> a[i] >> b[i];
		}
		for (int i : range(1, n + 1)) {
        		for (int j : range(1, n + 1)) {
                		if (a[i] == b[j]) {
                        		cnt++;
                		}
        		}
		}
		println("{}", cnt);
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
