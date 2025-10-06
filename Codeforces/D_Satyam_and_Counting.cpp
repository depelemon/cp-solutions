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
	vector<vector<int>> p(n+1, vector<int>(2));
	for (int i = 0; i < n; i++){
		int x, y; cin >> x >> y;
		p[x][y] = 1;		
	}
	
	int ans = 0;
	for (int x = 0; x <= n; x++){
		if (p[x][0] && p[x][1]){
			ans += n-2;		
		}
		if (x > 0 && x < n){
			if (p[x][0]){
				ans += (p[x-1][1] && p[x+1][1]);
			}
			if (p[x][1]){
				ans += (p[x-1][0] && p[x+1][0]);
			}
		}
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}