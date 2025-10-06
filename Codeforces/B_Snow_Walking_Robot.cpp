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
	int n = s.length();
	
	int cntL = 0, cntU = 0, cntD = 0, cntR = 0;
	for (int i = 0; i < n; i++){
		if (s[i] == 'L') cntL++;
		if (s[i] == 'U') cntU++;
		if (s[i] == 'D') cntD++;
		if (s[i] == 'R') cntR++;
	}
	
	int mn1 = min(cntL, cntR), mn2 = min(cntU, cntD);
	int mn = min(mn1, mn2);
	if (!mn){
		string ans = "";
		if (min(cntL, cntR) > 0){
			ans = "LR";
		}
		if (min(cntU, cntD) > 0){
			ans = "UD";
		}
		
		cout << ans.length() << "\n";
		cout << ans << "\n";
		return;
	}

	cout << 2 * (mn1+mn2) << "\n";
	for (int i = 0; i < mn1; i++){
		cout << 'L';
	}
	for (int i = 0; i < mn2; i++){
		cout << 'U';
	}
	for (int i = 0; i < mn1; i++){
		cout << 'R';
	}
	for (int i = 0; i < mn2; i++){
		cout << 'D';
	}
	
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}