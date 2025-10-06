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

int32_t main() {
	nah_id_win; with_this_treasure_i_summon("speeding");
    int n, m; cin >> n >> m;
    vector<pair<int,int>> v1(n);
    vector<pair<int,int>> v2(m);
    for (int i = 0; i < n; i++){
        cin >> v1[i].fi >> v1[i].se;
    }

    for (int i = 0; i < m; i++){
        cin >> v2[i].fi >> v2[i].se;
    }

    int idx1 = 0, idx2 = 0; int ans = 0;
    int l1 = v1[idx1].fi, l2 = v2[idx2].fi;
    int spd1 = v1[idx1].se, spd2 = v2[idx2].se;
    while (idx2 < m && idx1 < n){
        if (spd2 - spd1) ans = max(ans, spd2-spd1);

        int x = min(l1, l2);
        l1 -= x; l2 -= x;
        if (!l1){
            idx1++;
            l1 = v1[idx1].fi; 
            spd1 = v1[idx1].se;
        }
        if (!l2){
            idx2++;
            l2 = v2[idx2].fi; 
            spd2 = v2[idx2].se;
        }
    }

    cout << ans << "\n";
}