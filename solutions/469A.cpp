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
        	int n{}, x{}, y{}, xn{}, yn{};
        	unordered_set<int> set;
        	cin >> n;
        	cin >> xn;
        	for (int _ : views::iota(0, xn)) {
                	cin >> x;
                	set.insert(x);
        	}
        	cin >> yn;
		for (int _ : views::iota(0, yn)) {
        		cin >> y;
        		set.insert(y);
		}
		if (set.size() == n) {
        		println("I become the guy.");
		} else {
        		println("Oh, my keyboard!");
		}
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

