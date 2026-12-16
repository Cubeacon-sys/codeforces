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
        	int n{}, cnt{};
        	cin >> n;
        	string s{};
        	for (int _ : views::iota(0, n)) {
                	cin >> s;
                	if (s == "Tetrahedron") {
                        	cnt += 4;
                	} else if (s == "Cube") {
                        	cnt += 6;
                	} else if (s == "Octahedron") {
                        	cnt += 8;
                	} else if (s == "Dodecahedron") {
                        	cnt += 12;
                	} else if (s == "Icosahedron") {
                        	cnt += 20;
                	}
        	}
        	println("{}", cnt);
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
