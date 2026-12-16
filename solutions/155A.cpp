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
                int n{}, cnt{};
                cin >> n;
                vector<int> a(n);
                for (int i : range(0, n)) {
                        cin >> a[i];
                }
                int max = a[0];
                int min = a[0];
                for (int i : range(1, n)) {
                        if (a[i] > max) {
                                max = a[i];
                                cnt++;
                        } else if (a[i] < min) {
                                min = a[i];
                                cnt++;
                        }
                }
                println("{}", cnt);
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
