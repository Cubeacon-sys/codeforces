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

/* i have no idea what's wrong */

namespace solve {
        using namespace std;
        void problem() {
                int n{}, cnt[2] = {0, 0}, x{};
                cin >> n;
                for (int _ : range(0, n * 2)) {
                        cin >> x;
                        cnt[x % 2]++;
                } 
                if (cnt[0] == n) {
                        println("Yes");
                } else {
                        println("No");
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
