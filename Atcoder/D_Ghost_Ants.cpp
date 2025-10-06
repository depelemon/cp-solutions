#include <bits/stdc++.h>
#define thoughtcrime ios_base::sync_with_stdio(0); cin.tie(0);
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define pii pair<int,int>
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

signed main(){
	thoughtcrime
	int n, t; cin >> n >> t;
	string s; cin >> s;
	
	vector<pair<int, char>> x(n);
	for (int i = 0; i < n; i++){
		cin >> x[i].fi;
		x[i].se = s[i];
	}
	sort(all(x));
	
	vector<int> v0, v1;
	for (auto [loc, dir] : x){
		if (dir == '1') v1.pb(-(loc + t));
		else v0.pb(loc - t);
	}
	reverse(all(v1));
	
	int ex0 = 0, ex1 = v1.size();
	int ans = 0;
	for (auto [loc, dir] : x){
		int cur, idx;
		if (dir == '1'){
			ex1--;
			cur = loc+t;
			idx = upper_bound(all(v0), cur) - v0.begin();
			ans += idx - ex0;
		}
		else{
			ex0++;
			cur = loc-t;
			idx = upper_bound(all(v1), -cur) - v1.begin();
			ans += idx - ex1;
		}
		// for (auto &xx : v0) cout << xx << " ";
		// cout << "\n";
		// for (auto &xx : v1) cout << xx << " ";
		// cout << "\n";
		// cout << dir << " " << ((dir == '1')? cur : -cur) << " " << idx << "\n";
		// cout << idx - ((dir == '1')? ex0 : ex1) << "\n\n";
	}
	
	cout << ans/2 << "\n";
}