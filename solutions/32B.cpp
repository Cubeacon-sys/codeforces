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
                string s;
                cin >> s;
                for (size_t i{0}; i < s.length(); ++i) {
                        if (s[i] == '.') {
                                print("0");
                        } else if (s[i] == '-') {
                                if (s[i + 1] == '.') {
                                        print("1");
                                } else {
                                        print("2");
                                }
                                i++;
                        }
                }
                println();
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

