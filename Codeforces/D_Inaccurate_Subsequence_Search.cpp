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
	int n, m, k; cin >> n >> m >> k;
	vector<int> a(n);
	vector<int> b(m);
	map <int, int> mpFixed; //lists of elements of b
	map <int, int> mp; //lists of elements in c (the subsegment we're iterating through)

	for (int i = 0; i < n; i++){
		cin >> a[i];
	}
	for(int i = 0; i < m; i++){
		cin >> b[i];
		mpFixed[b[i]]++;
	}                                                                                                 

	int ans = 0;
	int sum = 0;
	for(int i = 0; i < m; i++){
		int enter = a[i];

		mp[enter]++;
		if(mpFixed[enter] > 0 && mp[enter] <= mpFixed[enter]){
            sum++;
        }
	}

	if(sum >= k) ans++;
	for(int i = 0; i < n-m; i++){
		int enter = a[i+m], exits = a[i];

		if(mpFixed[exits] > 0 && mp[exits] <= mpFixed[exits]){
            sum--;
        }
		mp[exits]--;

		mp[enter]++;
		if(mpFixed[enter] > 0 && mp[enter] <= mpFixed[enter]){
            sum++;
        }

		if(sum >= k) ans++;
	}

	cout << ans << "\n";
}

int32_t main(){
	nah_id_win; //with_this_treasure_i_summon("eighthandledsworddivergentsiladivinegeneralmahoraga");
	int t; cin >> t;
	while (t--){
		solve();
	}
}