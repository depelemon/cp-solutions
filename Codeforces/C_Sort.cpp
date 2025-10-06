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
	int n, q; cin >> n >> q;
	string a, b; cin >> a >> b;
	
	vector<vector<int>> cntA(n+1, vector<int>(26));
	vector<vector<int>> cntB(n+1, vector<int>(26));
	for (int i = 1; i <= n; i++){
		cntA[i][a[i-1]-'a']++;
		cntB[i][b[i-1]-'a']++;
		for (int j = 0; j < 26; j++){
			cntA[i][j] += cntA[i-1][j];
			cntB[i][j] += cntB[i-1][j];
		}
	}
	
	while (q--){
		int l, r; cin >> l >> r;
		int ans = 0;
		for (int j = 0; j < 26; j++){
			int needed = cntB[r][j] - cntB[l-1][j];
			int have = cntA[r][j] - cntA[l-1][j];
			ans += max(0LL, needed - have);
		}
		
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