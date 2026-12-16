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
                array<array<int, 10>, 10> score = {{
                	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
                	{1, 2, 2, 2, 2, 2, 2, 2, 2, 1},
                	{1, 2, 3, 3, 3, 3, 3, 3, 2, 1},
                	{1, 2, 3, 4, 4, 4, 4, 3, 2, 1},
                	{1, 2, 3, 4, 5, 5, 4, 3, 2, 1},
                	{1, 2, 3, 4, 5, 5, 4, 3, 2, 1},
                	{1, 2, 3, 4, 4, 4, 4, 3, 2, 1},
                	{1, 2, 3, 3, 3, 3, 3, 3, 2, 1},
                	{1, 2, 2, 2, 2, 2, 2, 2, 2, 1},
                	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
                }};
                int ans{0};
                for (int i : range(0, 10)) {
                        for (int j : range(0,10)) {
                                char c;
                                cin >> c;
                                if (c == 'X') {
                                        ans += score[i][j];
                                }
                        }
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

