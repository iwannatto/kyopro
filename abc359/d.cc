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

// ---

vector<string> gen(string s, string t) {
	if (t == "") {
		return vector<string>{s};
	}

	if (t[0] == '?') {
		vector<string> a = gen(s + 'A', t.substr(1));
		vector<string> b = gen(s + 'B', t.substr(1));
		a.insert(a.end(), b.begin(), b.end());
		return a;
	} else {
		return gen(s + t[0], t.substr(1));
	}
}

bool kaibun(string s) {
	bool flag = true;
	REP(i, s.size() / 2) {
		if (s[i] != s[s.size() - 1 - i]) {
			flag = false;
			break;
		} 
	}

	return flag;
}

int main() {
	ll N, K; cin >> N >> K;
	string S; cin >> S;

	vector<map<string, mint>> dp(N);
	vector<string> all = gen("", S.substr(0, K));
	for (string s : all) {
		if (kaibun(s)) {
			dp[K - 1][s] = 0;
		} else {
			dp[K - 1][s] = 1;
		}
	}

	FOR(i, K, N) {
		if (S[i] == '?') {
			for (auto [s, n] : dp[i - 1]) {
				string news = s.substr(1) + 'A';
				if (kaibun(news)) {
					dp[i][news] = 0;
				} else {
					dp[i][news] += n;
				}

				news = s.substr(1) + 'B';
				if (kaibun(news)) {
					dp[i][news] = 0;
				} else {
					dp[i][news] += n;
				}
			}
		} else if (S[i] == 'A') {
			for (auto [s, n] : dp[i - 1]) {
				string news = s.substr(1) + 'A';
				if (kaibun(news)) {
					dp[i][news] = 0;
				} else {
					dp[i][news] += n;
				}
			}
		} else {
			for (auto [s, n] : dp[i - 1]) {
				string news = s.substr(1) + 'B';
				if (kaibun(news)) {
					dp[i][news] = 0;
				} else {
					dp[i][news] += n;
				}
			}
		}
	}

	mint ans = 0;
	for (auto [_, n] : dp[N - 1]) {
		ans += n;
	}

	cout << ans.val() << endl;

	return 0;
}
