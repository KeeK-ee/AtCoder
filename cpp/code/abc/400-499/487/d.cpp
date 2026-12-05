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
 * 操作回数を2回で固定する
 * 所詮は平行移動のため端を合わせると平行移動の距離は自動で決まる
 * y座標の大きい順にスタンプ
 * →y座標の小さい順にスタンプ
 * →全てがカバーされたかチェック
 */
void solve() {
    ll N, M; cin >> N >> M;
    if(N>M){ out(-1); return; }
    Vec<pll> S(N), T(M);
    rep(i, 0, N) cin >> S[i].first >> S[i].second;
    rep(i, 0, M) cin >> T[i].first >> T[i].second;
    map<pll, ll> mp;
    rep(i, 0, M){
        mp[{T[i].first, T[i].second}]=i;
    }
    Vec<bool> vis(M);
    Vec<pll> ans;

    sort(all(S)); sort(all(T));
    ll kr=T[0].first-S[0].first, kc=T[0].second-S[0].second;
    ans.push_back({kr, kc});
    rep(i, 0, N){
        if(mp.count({S[i].first+kr, S[i].second+kc})) vis[mp[{S[i].first+kr, S[i].second+kc}]]=true;
        else { out(-1); return; }
    }
    reverse(all(S)); reverse(all(T));
    kr=T[0].first-S[0].first, kc=T[0].second-S[0].second;
    ans.push_back({kr, kc});
    // rep(i, 0, N) cout << S[i].first << " " << S[i].second << '\n';
    // rep(i, 0, M) cout << T[i].first << " " << T[i].second << '\n';
    rep(i, 0, N){
        // out("OK");
        if(mp.count({S[i].first+kr, S[i].second+kc})) vis[mp[{S[i].first+kr, S[i].second+kc}]]=true;
        else { out(-1); return; }
    }
    
    rep(i, 0, M)if(not vis[i]){ out(-1); return; }
    out(ans.size());
    rep(i, 0, ans.size()){
        cout << ans[i].first << " " << ans[i].second << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t=1;
    // cin >> t;
    while (t--) solve();

    return 0;
}