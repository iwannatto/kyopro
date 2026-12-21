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

using mint = modint998244353;

const int MAX = 510000;
mint fac[MAX], finv[MAX], inv[MAX];

// テーブルを作る前処理
void COMinit() {
    const int MOD = mint::mod();
    fac[0] = fac[1] = 1;
    finv[0] = finv[1] = 1;
    inv[1] = 1;
    for (int i = 2; i < MAX; i++){
        fac[i] = fac[i - 1] * i;
        inv[i] = MOD - inv[MOD%i] * (MOD / i);
        finv[i] = finv[i - 1] * inv[i];
    }
}

// 二項係数計算
mint COM(int n, int k){
    if (n < k) return 0;
    if (n < 0 || k < 0) return 0;
    return fac[n] * finv[k] * finv[n - k];
}

// ---

int main() {
	ll K; cin >> K;
	vector<ll> C(26);
	REP(i, 26) {
		cin >> C[i];
	}

	COMinit();

	mint ans = 0;
	FOR(k, 1, K + 1) {
		


		// vector<vector<mint>> dp(26, vector<mint>(k + 1, 0));
		// vector<vector<bool>> dpb(26, vector<bool>(k + 1, false));
		// auto dfs = [&](auto self, ll i, ll N) {
		// 	if (dpb[i][N]) {
		// 		return dp[i][N];
		// 	}

		// 	if (N == 0) {
		// 		dp[i][N] = mint(1);
		// 		dpb[i][N] = true;
		// 		return dp[i][N];
		// 	}

		// 	if (i == 25) {
		// 		if (N <= C[i]) {
		// 			dp[i][N] = mint(1);
		// 			dpb[i][N] = true;
		// 			return dp[i][N];
		// 		} else {
		// 			dp[i][N] = mint(0);
		// 			dpb[i][N] = true;
		// 			return dp[i][N];
		// 		}
		// 	}

		// 	mint ret = 0;
		// 	REP(n, min(C[i] + 1, N + 1)) {
		// 		ret += COM(N, n) * self(self, i + 1, N - n);
		// 	}

		// 	dp[i][N] = ret;
		// 	dpb[i][N] = true;
		// 	return dp[i][N];
		// };

		// ans += dfs(dfs, 0, k);
		// // cout << ans.val() << endl;
	}

	cout << ans.val() << endl;

	return 0;
}
