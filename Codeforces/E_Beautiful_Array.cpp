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
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	map<int, vector<int>> mp;
	for (int i = 0; i < n; i++){
		mp[a[i] % k].pb(a[i]);
	}

	int oddCnt = 0, where = -1;
	for (auto &[parity, v] : mp){
		if (v.size() & 1) oddCnt++, where = parity;
	}
	
	if (oddCnt && n%2 == 0 || oddCnt > 1){
		cout << -1 << "\n";
		return;
	}
	
	if (oddCnt){
		int sz = mp[where].size();
		vector<int> &v = mp[where];
		
		vector<int> oddPref(sz), evenPref(sz);
		for (int i = 1; i < sz; i++){
			if (i & 1){
				oddPref[i] = (v[i] - v[i-1]) / k;
			}
			else{
				evenPref[i] = (v[i] - v[i-1]) / k;
			}
			oddPref[i] += oddPref[i-1];
			evenPref[i] += evenPref[i-1];
		}

		int idx = -1, mn = 1e18;
		for (int i = 0; i < sz; i++){
			int cur;
			if (i & 1){ 
				cur = oddPref[i-1] + evenPref[sz-1] - evenPref[i+1];
				cur += (v[i+1] - v[i-1]) / k;
			}
			else{
				cur = oddPref[i] + evenPref[sz-1] - evenPref[i];
			}
			
			if (cur < mn){
				mn = cur;
				idx = i;
			}
		}
		
		v.erase(v.begin() + idx);
	}	
	
	int ans = 0;
	for (auto &[parity, v] : mp){
		for (int i = 0; i < v.size(); i += 2){
			ans += (v[i+1] - v[i]) / k;
		}
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}