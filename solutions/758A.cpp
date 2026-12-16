#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};
#define range(x, y) views::iota(x, y)

void fastio() {
        std::ios_base::sync_with_stdio(false);
        std::cin.tie(NULL);
}

/* i use kakoune btw */

namespace solve {
        using namespace std;
        void problem() {
                int n{}, sum{};
                cin >> n;
                vector<int> a(n);
                for (int i : range(0, n)) {
                        cin >> a[i];
                }
                auto it{max_element(a.begin(), a.end())};
                const int max{*it};
                for (int i : range(0, n)) {
                        if (a[i] < max) {
                                sum += max - a[i];
                        }
                }
                println("{}", sum);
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

