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
                int n{};
                cin >> n;
                map<int, int> a;
                ll ans{};
                for (int i : range(0, n)) {
                        int tmp{}; cin >> tmp;
                        tmp -= i;
                        ans += a[tmp];
                        a[tmp]++;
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
