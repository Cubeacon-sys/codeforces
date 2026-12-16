#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};
#define range(x, y) views::iota(x, y)

void fastio() {
        std::ios_base::sync_with_stdio(true);
        std::cin.tie(NULL);
}

/* i use ed btw */

namespace solve {
        using namespace std;
        void problem() {
		int y{}, w{};
		cin >> y >> w;
		array<string, 7> prob{"", "1/1", "5/6", "2/3", "1/2", "1/3", "1/6"};
		int a{max(y, w)};
		println("{}", prob[a]);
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

