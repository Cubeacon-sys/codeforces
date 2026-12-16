#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool has_test{false};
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
                int m{}, n{};
                cin >> m >> n;
                bool stuff = false;
                for (int i : range(0, m)) {
                        if (i % 2 != 0 && stuff == false) {
                                for (int j : range(0, n - 1)) {
                                        print(".");
                                        if (j == n - 2) {
                                                print("#");
                                        }
                                }
                                stuff = true;
                        } else if (i % 2 != 0 && stuff == true) { 
                                for (int j : range(0, n - 1)) {
                                        if (j == 0) {
                                                print("#");
                                        }
                                        print(".");
                                }
                                stuff = false;
                        } else {
                                for (int _ : range(0, n)) {
                                        print("#");
                                }                        
                        } 
                        print("\n");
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
