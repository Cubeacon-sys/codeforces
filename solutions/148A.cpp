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
        	int k{}, l{}, m{}, n{}, d{}, ans{};
        	cin >> k >> l >> m >> n >> d;
        	for (int i : views::iota(1, d + 1)) {
                	if (i % k == 0) {
                        	ans++;
                	} else if (i % l == 0) {
                        	ans++;
                	} else if (i % m == 0) {
                        	ans++;
                	} else if (i % n == 0) {
                        	ans++;
                	}
        	}
        	println("{}", ans);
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

