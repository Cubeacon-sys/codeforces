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
                int n[3];
                cin >> n[0] >> n[1] >> n[2];
                bool tru = false;
                if (n[0] + n[1] == n[2]) {
                        tru = true;
                } else if (n[0] + n[2] == n[1]) {
                        tru = true;
                } else if (n[1] + n[2] == n[0]) {
                        tru = true;
                } else if (n[1] + n[0] == n[2]) {
                        tru = true;
                }
                if (tru == true) {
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
