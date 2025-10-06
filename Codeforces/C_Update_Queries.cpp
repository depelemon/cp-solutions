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
	int n, m; cin >> n >> m;
	string s; cin >> s;
	vector<int> ind(m); for (auto &x : ind) cin >> x;
	string c; cin >> c; sort(all(c));
	
	set<int> st; for (auto &x : ind) st.insert(x);
	int i = 0;
	for (auto &x : st){
		s[x-1] = c[i];
		i++;
	}
	cout << s << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}