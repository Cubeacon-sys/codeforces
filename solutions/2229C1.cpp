#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool HAS_TEST{true};

/*
 * I use kakoune btw
 * */

void fastio() {
	std::ios_base::sync_with_stdio(false);
	std::cin.tie(NULL);
}

namespace solve {
	using namespace std;
	void problem() {
        	int n{}, cnt{};
        	cin >> n;
        	vector<int> a(n + 2);
        	vector<int> ans;
        	for (int i : views::iota(1, n + 1)) {
                	cin >> a[i];
        	}

        	int flip{};

        	for (int i : views::iota(1, n + 1) | views::reverse) {
                	int curr{(flip % 2 == 1) ? -a[i] : a[i]};
                	if (curr > 0) {
                        	ans.push_back(i);
                        	cnt++;
                        	flip++;
                	}
        	}
        	println("{}", cnt);
        	for (const int &x : ans) {
                	print("{} ", x);
        	}
        	println();
	}
}

int main(int argc, char** argv) {
	fastio();
	if constexpr (!HAS_TEST) {
		solve::problem();
		return 0;
	}

	int t{};
	std::cin >> t;
	while(t--) {
		solve::problem();
	}
	return 0;
}

