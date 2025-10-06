#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
    int n, c, d; cin >> n >> c >> d;
    vector<int> v1(n*n);
    vector<int> v2;
    vector<vector<int>> v(n, vector<int>(n));
    for (int i = 0; i < n*n; i++){
        cin >> v1[i];
    }
    sort(v1.begin(), v1.end());

    v[0][0] = v1[0]; v2.pb(v[0][0]);
    for (int i = 1; i < n; i++){
        v[i][0] = v[i-1][0] + c;
        v2.pb(v[i][0]);
    }
    for (int j = 1; j < n; j++){
        v[0][j] = v[0][j-1] + d;
        v2.pb(v[0][j]);
    }
    for (int i = 1; i < n; i++){
        for (int j = 1; j < n; j++){
            v[i][j] = v[i-1][j] + c;
            v2.pb(v[i][j]);
        }
    }
    sort(v2.begin(), v2.end());
    
    for (int i = 0; i < n*n; i++){
        if (v1[i] != v2[i]){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}

int32_t main() {
	nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}