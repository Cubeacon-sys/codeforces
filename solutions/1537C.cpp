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
                vector<int> h(n);
                pair<int, int> stuff;
                for (auto &x : h) {
                        cin >> x;
                }
                sort(h.begin(), h.end());
                if (n == 2) {
                        println("{} {}", h[0], h[1]);
                        return;
                }
                int pos{-1}, mn{INT_MAX};
                for (int i : range(1, n)) {
                        if (mn > abs(h[i] - h[i - 1])) {
                                pos = i;
                                mn = abs(h[i] - h[i - 1]);
                        }
                }
                for (int i : range(pos, n)) {
                        print("{} ", h[i]);
                }
                for (int i : range(0, pos)) {
                        print("{} ", h[i]);
                }
                puts("");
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
