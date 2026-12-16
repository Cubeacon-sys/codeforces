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
                const array<char, 3> a = {'y', 'e', 's'}; 
                string s;
                int cnt{};
                cin >> s;
                transform(s.begin(), s.end(), s.begin(), ::tolower);
                for (int i : range(0, 3)) {
                        if (s[i] == a[i]) {
                                cnt++;
                        }
                }
                if (cnt == 3) {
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
