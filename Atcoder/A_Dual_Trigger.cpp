#include <bits/stdc++.h>
using namespace std;
#define nah_id_win ios::base_sync_with_stdio(0); cin.tie(0)
#define int long long
#define fi first
#define se second
#define pb push_back
#define all(x) (x).begin(), (x).end()

void solve(){
	int n; cin >> n;
	string s; cin >> s;
	
	vector<int> idx;
	for (int i = 0; i < n; i++){
		if (s[i] == '1') idx.pb(i);
	}
	
	if (idx.size() % 2){
		cout << "NO\n";
	}
	else if (idx.size() == 2 && idx[0] + 1 == idx[1]){
		cout << "NO\n";
	}
	else{
		cout << "YES\n";
	}
}

signed main(){
	int t; cin >> t;
	while (t--){
		solve();
	}
}