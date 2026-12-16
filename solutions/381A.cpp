#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};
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
                int n{}, sum1{}, sum2{};
                cin >> n;
                vector<int> a(n);
                for (int i : range(0, n)) {
                        cin >> a[i];
                }
                int cnt{1};
                int left{0};
                int right{n-1};
                while (left <= right) {
                        int ch{0};
                        if (a[left] > a[right]) {
                                ch = a[left];
                                left++;
                        } else {
                                ch = a[right];
                                right--;
                        }
                        if (cnt % 2 == 0) {
                                sum1 += ch;
                        } else {
                                sum2 += ch;
                        }
                        cnt++;
                }

                println("{} {}", sum2, sum1);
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

