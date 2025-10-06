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
	string sn = to_string(n);
	int ln = sn.length();
	
	vector<pii> ans;
	for (int a = 1; a <= 10000; a++){
		string na = to_string(n*a);
		int lna = na.length();
		int ls = ln*a;
		int s = 0;
		for (int i = 0; i < min(ls-1, lna); i++){
			s = s*10 + (sn[i % ln] - '0');
			int b = ls - (i+1);
			if (n*a - b == s){
				ans.pb({a, b});
			}
		}
	}
	
	cout << ans.size() << "\n";
	for (auto [a, b] : ans) cout << a << " " << b << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}