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
                vector<int> a(n);
                for (int i : range(0, n)) {
                        cin >> a[i];
                }
                const int sum = accumulate(a.begin(), a.end(), 0);
                int ans {sum - n};
                if (sum < 0 || ans < 0) {
                        ans = 1;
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
