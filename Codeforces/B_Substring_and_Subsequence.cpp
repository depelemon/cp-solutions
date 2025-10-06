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
	//cout << "tc----------\n";
	string a, b; cin >> a >> b;
	int ans = a.length();
	map<char, vector<int>> mp;
	for (int i = 0; i < a.length(); i++){
		mp[a[i]].pb(i);
	}
	
	// for (auto &[c, v] : mp){
		// cout << c << " ";
		// for (auto &x : v){
			// cout << x << " ";
		// }
		// cout << "\n";
	// }
	
	int sur = 1e18;
	for (int j = 0; j < b.length(); j++){
		int pos = -1;
		int i = j;
		while (i < b.length()){
			vector<int> &v = mp[b[i]];
			auto it = upper_bound(all(v), pos);
			if (it == v.end()){
				ans++;
				break;
			}
			else pos = *it;
			i++;
		}
	
		int bl = b.length();
		sur = min(sur, j + bl - i);
	}
	
	cout << sur + a.length() << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}