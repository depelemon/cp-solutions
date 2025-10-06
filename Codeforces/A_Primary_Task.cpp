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
	string s; cin >> s;
	if (s.length() < 3){
		cout << "NO\n";
	}
	else{
		if (!(s[0] == '1' && s[1] == '0')){
			cout << "NO\n";
		}
		else if (s[2] == '0'){
			cout << "NO\n";
		}	
		else{
			int x = stoi(s.substr(2));
			if (x > 1) cout << "YES\n";
			else cout << "NO\n";
		}
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}