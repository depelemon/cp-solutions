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
	string s; cin >> s;
	
	int ans = 0;
	int curCon = 0;
	bool threes = 0;
	for (int i = 0; i < n; i++){
		curCon += (s[i] == '.');
		if (curCon >= 3) threes = 1;
		
		if (s[i] == '#' || i == n-1){
			if (curCon){
				if (curCon == 1) ans += 1;
				else ans += 2;
				curCon = 0;
			}
		}
	}
	
	if (threes) cout << 2 << "\n";
	else{
		cout << ans << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}