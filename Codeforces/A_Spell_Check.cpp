#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	string s; cin >> s;
	
	if (n != 5){
		cout << "NO\n";
	}
	else{
		bool t, i, m, u, r;
		t = i = m = u = r = 0;
		for (int p = 0; p < 5; p++){
			if (s[p] == 'T') t = 1;
			if (s[p] == 'i') i = 1;
			if (s[p] == 'm') m = 1;
			if (s[p] == 'u') u = 1;
			if (s[p] == 'r') r = 1;
		}
		
		cout << ((t && i && m && u && r)? "YES": "NO") << "\n";
	}
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}