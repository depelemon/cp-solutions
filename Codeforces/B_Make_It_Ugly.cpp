#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long ll;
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

bool homogenic(vector<int> &v){
    for (int i = 1; i < v.size(); i++){
        if (v[i] != v[0]) return false;
    }
    return true;
}

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    for (auto &x : v) cin >> x;
    if (homogenic(v)){
        cout << "-1\n";
        return;
    }

    //beautiful : X_X_X_X or X_X_XX
    //underscore can be any number
    //find the smallest subsequence that consists of only X's (?)

    int ans = 1e9;
    int x = v[0];
    for (int i = 0; i < n; i++){
        if (v[i] == x){
            int temp = 1;
            int j;
            for (j = i+1; j < n; j++){
                if (v[j] == x) temp++;
                else break;
            }
            i = j;
            ans = min(ans, temp);
        }
    }

    cout << ans << "\n";
}

int32_t main(){
    nah_id_win;
    int t; cin >> t;
    while (t--){
        solve();
    }
}