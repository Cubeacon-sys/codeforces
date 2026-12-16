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
                int n{}, k{};
                cin >> n >> k;
                string s{};
                cin >> s;

                vector<int> count(k, 0);
                for (int i : range(0,n)) {
                        if (s[i] == '1') {
                                count[i % k]++;
                        }
                }
                bool yea = true;
                for (int i : range(0,k)) {
                        if (count[i] % 2 != 0) {
                                yea = false;
                                break;
                        }
                }
                if (yea) {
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

