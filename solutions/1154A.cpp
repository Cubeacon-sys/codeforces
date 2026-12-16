#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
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
                int x[4];
                int a{}, b{}, c{};
                for (int i : range(0, 4)) {
                        cin >> x[i];
                }
                sort(x, x + 4);
                c = x[3] - x[0];
                b = x[3] - x[1];
                a = x[3] - x[2];
                println("{} {} {}", a, b, c);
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

