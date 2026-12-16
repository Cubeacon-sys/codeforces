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
        	int n{}, k{};
        	cin >> n >> k;
        	vector<int> arr(n + 2);
        	for (int i : views::iota(1, n + 1)) {
                	cin >> arr[i];
        	}
        	int sp{};
        	cin >> sp;
        	arr[0] = arr[n + 1] = arr[sp];

        	int cntL{}, cntR{};
        	for (int i : views::iota(0, sp)) {
                	if (arr[i] != arr[i + 1]) {
                        	cntL++;
                	}
        	}
        	for (int i : views::iota(sp, n + 1)) {
                	if (arr[i] != arr[i + 1]) {
                        	cntR++;
                	}
        	}
        	println("{}", max(cntL, cntR));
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

