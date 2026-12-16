#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool has_test{true};
#define range(x, y) views::iota(x, y)
#define static_cast cast

void fastio() {
        std::ios_base::sync_with_stdio(false);
        std::cin.tie(NULL);
}

namespace solve {
        using namespace std;
        void problem() {
                int n{};
                cin >> n;
               	const int div = n / 3;
               	int x{}, y{};
               	if (div * 1 + div * 2 == n) {
                       	x = div;
                       	y = div;
               	} else {
                       	x = div;
                       	y = div + 1;
               	}
               	int c1 = max(x, y);
               	int c2 = min(x, y);
               	const int rem = c1 * 1 + c2 * 2;
               	if (n - rem == 1) {
                       	c1 = min(x, y);
                       	c2 = max(x,y);
               	}
               	println("{} {}", c1, c2);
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
