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
		while (n > 0) {
        		if ((n % 100 != 0 || n % 100 == 0) && n >= 100) {
                		n -= 100;
                		cnt++;
        		} else if ((n % 20 != 0 || n % 20 == 0) && n >= 20) {
                		n -= 20;
                		cnt++;
        		} else if ((n % 10 != 0 || n % 10 == 0) && n >= 10) {
                		n -= 10; 
                		cnt++;
        		} else if ((n % 5 != 0 || n % 5 == 0) && n >= 5) {
                		n -= 5;
                		cnt++;
        		} else {
                		n--;
                		cnt++;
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
