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

/* i use kakoune btw */

namespace solve {
        using namespace std;
        void problem() {
                int n{};
                cin >> n;
                const int s =(n + 2 - 1) / 2;
                if (n < 2) {
                        println("0");
                        return;
                }
                println("{}", s - 1);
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
