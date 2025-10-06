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
	nah_id_win; 
    int n, k; cin >> n >> k;
    vector<pair<int, int>> v(n); //{idx, i}
    vector<pair<int, int>> candy(n);//{i, sum}
    for (int i = 0; i < n; i++){
        cin >> v[i].fi;
        v[i].se = i;
    }

    sort(v.begin(), v.end());
    int val = k/n;
    int getMore = k % n;
    for (int i = 0; i < n; i++){
        candy[i].fi = v[i].se;
        candy[i].se = ((i < getMore)? val+1 : val);
    }
    sort(candy.begin(), candy.end());

    for (int i = 0; i < n; i++){
        cout << candy[i].se << "\n";
    }
}