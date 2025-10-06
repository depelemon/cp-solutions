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
	//cout << "tc-----------\n";
	string s; cin >> s;
	int pos; cin >> pos;
	
	int n = s.length();
	vector<int> v;
	stack<pair<char, int>> st;
	for (int i = 0; i < n; i++){
		while (!st.empty() && st.top().fi > s[i]){
			v.pb(st.top().se);
			st.pop();
		}
		st.push({s[i], i});
	}
	while (!st.empty()){
		v.pb(st.top().se);
		st.pop();
	}
	
	// for (auto &x : v) cout << s[x] << " ";
	// cout << "\n";
	
	//math approach is doable but nah
	int sz = s.length();
	while (pos > sz){
		pos -= sz;
		sz--;
	}
	pos--;
	
	vector<int> erased(n);
	for (int i = 0; i < s.length() - sz; i++){
		erased[v[i]] = 1;
	}
	
	// cout << "erased " << s.length() - sz << "\n";
	// cout << "pos " << pos << "\n";
		
	int idx = 0;
	while (pos || erased[idx]){
		if (!erased[idx]) pos--;
		idx++;
	}
	
	cout << s[idx];
	//cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}