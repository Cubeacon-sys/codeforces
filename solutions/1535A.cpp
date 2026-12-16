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
                int a[4] {0};
                for (int i : range(0, 4)) {
                        cin >> a[i];
                }
                int w1 = max(a[0], a[1]);
                int l1 = min(a[0], a[1]);
                int w2 = max(a[2], a[3]);
                int l2 = min(a[2], a[3]);
                if (w1 < l2 || w2 < l1) {
                        println("NO");
                        return;
                }
                println("YES");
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
