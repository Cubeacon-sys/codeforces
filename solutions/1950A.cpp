#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};
#define range(x, y) views::iota(x, y)

void fastio() {
        std::ios_base::sync_with_stdio(true);
        std::cin.tie(NULL);
}

/* i use ed btw */

namespace solve {
        using namespace std;
        void problem() {
		int a{}, b{}, c{};
		cin >> a >> b >> c;
		if (a < b && b < c) println("STAIR");
		else if (a < b && b > c) println("PEAK");
		else println("NONE");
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

