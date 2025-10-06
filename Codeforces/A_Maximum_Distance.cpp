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

int32_t main(){
    nah_id_win;
    int n; cin >> n;
    vector<int> x(n); vector<int> y(n);
    for (int &xi : x) cin >> xi;
    for (int &yi : y) cin >> yi;

    int ans = 0;
    for (int i = 0; i < n; i++){
        for (int j = i+1; j < n; j++){
            int dx = x[i]-x[j], dy = y[i]-y[j];
			int dist = dx*dx + dy*dy;
            ans = max (ans, dist);
        }
    }

    cout << ans << "\n";
}