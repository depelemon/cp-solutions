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

void solve(){
	int a, b, xk, yk, xq, yq;
	cin >> a >> b >> xk >> yk >> xq >> yq;
	
	int dirx[8] = {a, b, -a, -b, a, b, -a, -b};
	int diry[8] = {b, a, -b, -a, -b, -a, b, a};
	
	set<pii> st1, st2;
	for (int i = 0; i < 8; i++){
		int ui = xk + dirx[i];
		int uj = yk + diry[i];
		st1.insert({ui, uj});
	}
	
	for (int i = 0; i < 8; i++){
		int ui = xq + dirx[i];
		int uj = yq + diry[i];
		st2.insert({ui, uj});
	}
	
	int ans = 0;
	map<pii, int> mp;
	for (auto &x : st1) mp[x] = 1;
	for (auto &x : st2) ans += (mp.count(x));
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}