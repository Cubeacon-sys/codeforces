#include <bits/stdc++.h>

using ll = long long;
using ull = unsigned long long;
using ld = long double;
constexpr bool has_test{false};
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
		vector<int> t(n);
		vector<int> idx1;
		vector<int> idx2;
		vector<int> idx3;
		for (int i : range(0, n)) {
			cin >> t[i];
		}
		for (int i = 0; i < n; ++i) {
			if (t[i] == 1) idx1.push_back(i + 1);
			else if (t[i] == 2) idx2.push_back(i + 1);
			else if (t[i] == 3) idx3.push_back(i + 1);
		}
		size_t smallest = min({idx1.size(), idx2.size(), idx3.size()});
		if (idx1.size() == 0 || idx2.size() == 0 || idx3.size() == 0) cout << "0\n";
		else {
			println("{}", smallest);
			for (size_t i{0}; i < smallest; ++i) {
				println("{} {} {}", idx1[i], idx2[i], idx3[i]);
			}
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

