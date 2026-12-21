#include <bits/stdc++.h>
using namespace std;

#include <atcoder/all>
using namespace atcoder;

#include <boost/rational.hpp>
using namespace boost;

// #include <boost/multiprecision/cpp_dec_float.hpp>
// #include <boost/multiprecision/cpp_int.hpp>
// namespace mp = boost::multiprecision;
// // 任意長整数型
// using Bint = mp::cpp_int;

using ll = long long int;

#define rep(i, n) for (int i = 0; i < (int)(n); i++)
#define rep2(i, s, n) for (int i = (s); i < (int)(n); i++)
#define INF numeric_limits<int>::max()
#define MINF numeric_limits<int>::min()
#define LLINF numeric_limits<long long int>::max()
#define LLMINF numeric_limits<long long int>::min()

using Pair = pair<ll, ll>;
using Map = map<ll, ll>;
using Set = set<ll>;
using Hash = unordered_map<int, int>;
using Tuple = tuple<double, int, int>;

using mint = modint998244353;
// using mint = modint1000000007;
// using mint = modint;

vector<vector<ll>> dxy = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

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

string move_to_empty(string s, int i) {
	string t = s;
	if (t.at(i) == '.' || t.at(i + 1) == '.') {
		return "";
	}
    int first_dot = t.find('.');
	swap(t.at(i), t.at(first_dot));
	swap(t.at(i + 1), t.at(first_dot + 1));
	return t;
}

int main() {
	int N;
	string S, T;
	cin >> N;
	cin >> S;
	cin >> T;

	S += "..";
	T += "..";

	map<string, int64_t> min_count;
	queue<string> q;
	min_count[S] = 0LL;
	q.push(S);
	while (!q.empty()) {
		string current_state = q.front();
		q.pop();

		rep(i, N + 1) {
			string next_state = move_to_empty(current_state, i);
			if (next_state == "") {
				continue;
			}
			if (min_count.count(next_state)) {
				continue;
			}
			min_count[next_state] = min_count.at(current_state) + 1LL;
			q.push(next_state);
		}
	}

	if (min_count.count(T)) {
		cout << min_count.at(T) << endl;
	} else {
		cout << -1 << endl;
	}
}
