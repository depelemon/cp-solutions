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

void solve(){
	int n; cin >> n;
	map<int, vector<int>> mp;
	
	for (int i = 1; i <= n; i++){
		int l, r; cin >> l >> r;
		mp[l].pb(i);
		mp[r+1].pb(i);
	}
	
	set <int> visible;
	set <int, greater<int>> curPoster;
	for (auto &[key, v] : mp){
		for (auto &x : v){
			auto it = curPoster.find(x);
			if (it == curPoster.end()) curPoster.insert(x);
			else curPoster.erase(it);
		}
		if (!curPoster.empty()) visible.insert(*curPoster.begin());
	}
	
	cout << visible.size() << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}