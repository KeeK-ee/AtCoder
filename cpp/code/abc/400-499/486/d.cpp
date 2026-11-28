/**
 * https://github.com/KeeK-ee/AtCoder/tree/main/cpp/mylib
 */

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <numeric>
#include <cmath>
#include <map>
#include <set>
#include <queue>
#include <stack>
#include <functional>
#include <ranges>
#include <cctype>
#include <iomanip>
#include <random>
#include <cassert>
#include <limits>
#include <bitset>
using namespace std;

#include <atcoder/all>
using namespace atcoder;

using ll = long long;
using ull = unsigned long long;
using int128 = __int128_t;
using ld = long double;
using pll = pair<ll, ll>;
template <typename T> using Vec = vector<T>;
using mint = modint998244353;

const ll INF = 2'000'000'000'000'000'000LL; // 2*10^18
const ll MOD = 998244353;
const ld PI = 3.141592653589793238;
const string abc = "abcdefghijklmnopqrstuvwxyz";
const string ABC = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
const int dy4[4] = {-1,0,1,0};
const int dx4[4] = {0,1,0,-1};
const int dy8[8] = {-1, -1, 0, 1, 1, 1, 0, -1};
const int dx8[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const string DIR = "URDL";

#define rep(i, a, n) for (ll i = a; i < (ll)(n); ++i)
#define rrep(i, a, n) for (ll i = (ll)(n) - 1; i >= a; --i)
#define all(x) (x).begin(), (x).end()
#define Yes cout << "Yes" << "\n"
#define No cout << "No" << "\n"
#define out(x) cout << (x) << "\n"
#define fix cout << fixed <<  setprecision(15)

ll ceil_div (ll x, ll y){if(x >= 0){return (x+y-1)/y;}else{return x/y;}}
ll floor_div (ll x, ll y){if(x >= 0){return x/y;}else{return (x-y+1)/y;}}

template <typename T> using pq = priority_queue<T>;
template <typename T> using pq_min = priority_queue<T, Vec<T>, greater<T>>;

ll ll_pow(ll a, ll b) {
    ll res=1;
    rep(i, 0, b) res*=a;
    return res;
}

template <typename T>
void debug_print(const Vec<T>& v) {
    for (int i = 0; i < (int)v.size(); ++i) {
        cerr << v[i] << (i == (int)v.size() - 1 ? "" : " ");
    }
    cerr << "\n";
}
template <typename T>
void debug_print(const Vec<Vec<T>>& v) {
    for (const auto& row : v) {
        debug_print(row);
    }
}

template<class T>
bool chmax(T &a, const T &b) {
    if (a < b) { a = b; return true; }
    return false;
}
template<class T>
bool chmin(T &a, const T &b) {
    if (a > b) { a = b; return true; }
    return false;
}

/**
 * 2^NなのでDPしたくなる
 * dp[i][j]として
 * ・iは0~N-1まで回せばよい
 * ・jはLの範囲を全てカバーしたいが、L<=1e9
 * ここで、モンスター撃破1対につきレベルが1上がるから、レベルの最大値はN+1
 * よってO(N^2)のDPでできる
 * モンスターN-1は必ず倒す(?)ので、モンスターN-2まで処理し終わった直後のレベルがL[N-1]以上であるときの消費体力min(これがINFであるときは-1を出力)+P[N-1]
 * 
 * dp[i][j]:iまで処理し終わった直後のレベルがjであるときの消費体力sumのmin
 */
void solve() {
    ll N; cin >> N;
    Vec<ll> L(N), P(N);
    rep(i, 0, N) cin >> L[i] >> P[i];
    Vec<Vec<ll>> dp(N+1, Vec<ll>(N+2, INF));
    dp[0][1]=0;

    rep(i, 1, N+1){
        rep(j, 0, N+2){
            // dp[i][j]を決定する

            // 戦えないor戦わない
            chmin(dp[i][j], dp[i-1][j]);

            // 戦えない
            if(j-1<L[i-1]) continue;

            // 戦う
            if(j-1>=0) chmin(dp[i][j], dp[i-1][j-1]+P[i-1]);
        }
    }

    ll ans=INF;
    rep(i, L[N-1], N+2) chmin(ans, dp[N-1][i]);
    if(ans==INF) out(-1);
    else out(ans+P[N-1]);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t=1;
    // cin >> t;
    while (t--) solve();

    return 0;
}