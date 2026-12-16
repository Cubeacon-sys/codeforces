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
        	string s;
        	cin >> s;
        	int ans{};
        	for (int i : views::iota(0, static_cast<int>(s.size()))) {
                	/* compare 2 strings then returns either 1 or 0 because of booleans */
                	ans += (s[i] == s[i + 1]);
        	}
        	if (ans <= 2) {
                	println("YES");
        	} else {
                	println("NO");
        	}
	}
}

int main([[maybe_unused]] int argc,[[maybe_unused]] char** argv) {
	fastio();
	if constexpr (!HAS_TEST) {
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
