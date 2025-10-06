#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
    freopen((name + ".in").c_str(), "r", stdin); 
    freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
    nah_id_win;
    int n, k; cin >> n >> k;
    vector<int> ans;
    for (int i = 0; i < n; i++){
        int small = 1e9;
        int m; cin >> m;
        for (int j = 0; j < m; j++){
            int x; cin >> x;
            small = min(small, x);
        }

        if (small < k) ans.pb(i+1);
    }
    
    cout << ans.size() << "\n";
    for (auto &x : ans) cout << x << " ";
}