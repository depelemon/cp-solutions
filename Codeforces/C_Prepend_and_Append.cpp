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

int rec(string &s, int l, int r){
	if (((s[l]-'0') ^ (s[r]-'0')) && (r - l > 0)) return rec(s, l+1, r-1);
	return r-l+1;
}

void solve(){
	int n; cin >> n;
	string s; cin >> s;
	cout << rec(s, 0, n-1) << "\n";
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}