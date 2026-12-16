#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{true};
#define range(x, y) views::iota(x, y)

void fastio() {
        std::ios_base::sync_with_stdio(false);
        std::cin.tie(NULL);
}

/* i use kakoune btw */

namespace solve {
        using namespace std;
        void problem() {
                ll a{}, b{}, x{};
                cin >> a >> b >> x;
                ll ans{abs(a - b)};
                ll costA{0}, currA{a};
                for(;;) {
                        ll costB{0}, currB{b};
                        for (;;) {
                                ans = min(ans, costA + costB + abs(currA - currB));
                                if (currB == 0) break;
                                currB /= x;
                                costB++;
                        }
                        if (currA == 0) break;
                        currA /= x;
                        costA++;
                }
                println("{}", ans);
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

