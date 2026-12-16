#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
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
                int k{}, n{};
                cin >> k >> n;
                vector<int> a(k);
                for (int i : range(0, k)) {
                        cin >> a[i];
                }
                if (is_sorted(a.begin(), a.end())) {
                        println("YES");
                } else if (is_sorted(a.begin(), a.end(), greater<int>()) && n > 1) {
                        println("YES");
                } else if (n > 1){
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

