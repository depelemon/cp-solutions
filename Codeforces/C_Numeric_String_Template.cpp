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
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int m; cin >> m;
	while (m--){
		string s; cin >> s;
		map<char, vector<int>> mp1;
		map<int, vector<char>> mp2;
		
		bool flag = 1;
		if (s.length() != n) flag = 0;

		for (int i = 0; i < n && flag; i++){
			if (mp1[s[i]].size()){
				if (a[i] != mp1[s[i]][0]) flag = 0;
			}
			else mp1[s[i]].pb(a[i]);
			
			if (mp2[a[i]].size()){
				if (s[i] != mp2[a[i]][0]) flag = 0;
			}
			else mp2[a[i]].pb(s[i]);
		}
		
		cout << ((flag)? "YES\n":"NO\n");
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}