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
                int n{}, cnt{};
                cin >> n;
                vector<int> a(n);
                vector<int> stuff;
                for (int i : range(0, n)){
                        cin >> a[i];
                }
                for (int i : range(0, n)) {
                        if (a[i] == 0) {
                                cnt++;
                        } else if (a[i] == 1) {
                                stuff.push_back(cnt);
                                cnt = 0;
                        }
                }
                stuff.push_back(cnt);
                auto it = max_element(stuff.begin(), stuff.end());
                const int ans {*it};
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

