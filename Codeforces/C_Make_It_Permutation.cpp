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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

void solve(){
	int n, c, d; cin >> n >> c >> d;
	
	int cost = 0;
	map<int,int> mp;
	vector<int> a;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		if (!mp.count(x)){
			a.pb(x); mp[x] = 1;
		}
		else{
			cost += c;
		}
	}
	
	sort(all(a));
	
	int ans = 1e18;
	for (int i = a.size()-1; i >= 0; i--){
		int erased = a.size()-i-1;
		int added = a[i]-i-1;
		ans = min(ans, c*erased + d*added);
	}
	
	ans = min(ans + cost, n*c + d);
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}