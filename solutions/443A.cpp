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
        	string s{};
        	unordered_set<char> set;
        	getline(cin, s);
        	for (const auto &x : s) {
                	if (isalpha(x)) {
                        	set.insert(x);
                	}
        	}
        	println("{}", set.size());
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

