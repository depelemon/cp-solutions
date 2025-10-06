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
	string a, b; cin >> a >> b;
	int n = a.length(), m = b.length();
	
	int ai = 0, bi = 0;
	while (ai < n && bi < m){
		//cout << ai << " " << bi << "\n";
		if (a[ai] == '?'){
			a[ai] = b[bi];
			bi++;
		}
		else if (a[ai] == b[bi]){
			bi++;
		}
		ai++;
	}
	
	if (bi < m) cout << "NO\n";
	else{
		while (ai < n){
			if (a[ai] == '?') a[ai] = 'a';
			ai++;
		}
		cout << "YES\n";
		cout << a << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}