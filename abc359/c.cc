#include <algorithm>
#include <bitset>
#include <cassert>
#include <cfloat>
#include <cmath>
#include <complex>
#include <functional>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <limits>
#include <list>
#include <map>
#include <numeric>
#include <queue>
#include <set>
#include <string>
#include <tuple>
#include <utility>
#include <unordered_map>
#include <unordered_set>
#include <vector>
using namespace std;

#include <atcoder/all>
using namespace atcoder;

#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define RFOR(i, a, b) for (int i = (a); i > (b); --i)
#define REP(i, n) for (int i = 0; i < (n); ++i)
#define INF numeric_limits<int>::max()
#define MINF numeric_limits<int>::min()
#define LLINF numeric_limits<long long int>::max()
#define LLMINF numeric_limits<long long int>::min()

using ll = long long int;
using Pair = pair<int, int>;
using Hash = unordered_map<int, int>;

// ---

int main() {
	ll Sx, Sy, Tx, Ty; cin >> Sx >> Sy >> Tx >> Ty;

	if (Tx == Sx) {
		cout << abs(Ty - Sy) << endl;
		return 0;
	}

	if (((Sx + Sy) % 2 == 0 && Tx < Sx) || ((Sx + Sy) % 2 == 1 && Tx > Sx)) {
		ll xdiff = abs(Tx - Sx);
		ll ydiff = abs(Ty - Sy);

		cout << ydiff + (max(0LL, (xdiff - ydiff)) + 1) / 2 << endl;
	} else {
		ll xdiff = abs(Tx - Sx);
		ll ydiff = abs(Ty - Sy);

		cout << ydiff + (max(0LL, (xdiff - (ydiff + 1))) + 1) / 2 << endl;
	}

	return 0;
}
