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
	
	if (n == 1){
		cout << 1 << "\n";
		return;
	}

	vector<vector<int>> pref(n, vector<int>(26));
	vector<vector<int>> suff(n, vector<int>(26));
	for (int i = 0; i < n; i++){
		pref[i][s[i]-'a'] = 1;
		if (i >= 2){
			for (int c = 0; c < 26; c++) pref[i][c] += pref[i-2][c];
		}
	}
	for (int i = n-1; i > 0; i--){
		suff[i][s[i]-'a'] = 1;
		if (i < n-2){
			for (int c = 0; c < 26; c++) suff[i][c] += suff[i+2][c];
		}
	}
	
	if (n & 1){
		int ans = 1e18;
		for (int i = 0; i < n; i++){
			int mxEven = -1;
			int mxOdd = -1;
			
			for (int c = 0; c < 26; c++){
				int curOdd = 0, curEven = 0;
				if (i&1){
					if (i >= 1) curOdd += pref[i-1][c];
					if (i < n-2) curOdd += suff[i+2][c];
					if (i >= 2) curEven += pref[i-2][c];
					if (i < n-1) curEven += suff[i+1][c];
				}
				else{
					if (i >= 1) curEven += pref[i-1][c];
					if (i < n-2) curEven += suff[i+2][c];
					if (i >= 2) curOdd += pref[i-2][c];
					if (i < n-1) curOdd += suff[i+1][c];
				}
				mxOdd = max(mxOdd, curOdd);
				mxEven = max(mxEven, curEven);
			}
			ans = min(ans, n - (mxEven + mxOdd));
		}
		cout << ans << "\n";
	}
	else{
		int mxEven = *max_element(all(pref[n-1]));
		int mxOdd = *max_element(all(pref[n-2]));
		cout << n - (mxEven + mxOdd) << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}