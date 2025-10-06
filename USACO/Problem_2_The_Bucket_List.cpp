#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
//typedef long long = ll;
//#define int long long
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

int change[1005];

int32_t main() {
	nah_id_win; //with_this_treasure_i_summon("blist"); 
    int n; cin >> n;
    for (int i = 0; i < n; i++){
        int start, end, buckets; cin >> start >> end >> buckets;
        change[start] += buckets;
        change[end] -= buckets;
    }

    int ans = 0;
    for (int i = 1; i <= 1000; i++){
        change[i] += change[i-1];
        ans = max(ans, change[i]);
    }

    cout << ans << "\n";
}