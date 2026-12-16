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

/* i use kakoune btw */

namespace solve {
        using namespace std;
        void problem() {
		int n{}, k{};
		cin >> n >> k;
		vector<int> a(k + 1);
		for (int i : range(1, k + 1)) {
        		cin >> a[i];
		}
		vector<vector<int>> lv(k + 2);
		for (int i : range(1, n + 1)) {
        		int b{};
        		cin >> b;
        		lv[b].push_back(i);
		}
		vector<int> ops;
		for (int i : range(1, k + 1) | views::reverse) {
        		for (int c_idx : lv[i]) {
                		for (int _ : range(i, k + 1)) {
                        		ops.push_back(c_idx);
                		}
        		}
		}
		println("{}", ops.size());
		for (int i : range(0, (int)ops.size())) {
        		print("{}{}", ops[i], (i + 1 == ops.size() ? "" : " "));
		}
		println("");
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
