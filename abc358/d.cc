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
	ll N, M; cin >> N >> M;
	vector<ll> A(N), B(M);
	REP(i, N) {
		cin >> A[i];
	}
	REP(i, M) {
		cin >> B[i];
	}

	sort(A.begin(), A.end());
	sort(B.begin(), B.end());

	ll ans = 0;
	ll j = 0;
	REP(i, N) {
		if (A[i] >= B[j]) {
			ans += A[i];
			j++;
			if (j == M) {
				break;
			}
		}
	}

	if (j != M) {
		cout << -1 << endl;
		return 0;
	}

	cout << ans << endl;

	return 0;
}
