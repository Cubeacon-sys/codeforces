#include <bits/stdc++.h>

using ll = long long;
using ld = long double;
constexpr bool HAS_TEST{false};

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
        	int n{};
        	cin >> n;
        	vector<int> a(n);
        	cin >> a[0];
        	int max{a[0]}, min{a[0]}, minI{}, maxI{};
        	for (int i : views::iota(1, n)) {
			cin >> a[i];
			if (a[i] > max) {
        			max = a[i];
        			maxI = i;
			}
			if (a[i] <= min) {
        			min = a[i];
        			minI = i;
			}
        	}
		println("{}", maxI + (n - 1 - minI) - (minI < maxI ? 1 : 0));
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
