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

    vector<int> v(n);
    for (int &x : v) cin >> x;
    
    sort(v.begin(), v.end());

    int ans = 1;
    for (int i = 1; i < n; i++){
        if (v[i] != v[i-1]) ans++;
    }

    cout<< ans << "\n";
}