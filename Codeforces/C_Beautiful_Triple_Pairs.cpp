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
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	map<pii, int> mp1, mp2, mp3;
	map<vector<int>, int> exclude;
	
	for (int i = 0; i < n-2; i++){
		vector<int> v; v.pb(a[i]); v.pb(a[i+1]); v.pb(a[i+2]);
		mp1[{v[1], v[2]}]++;
		mp2[{v[0], v[2]}]++;
		mp3[{v[0], v[1]}]++;
		exclude[v]++;
	}
	
	int ans = 0;
	for (int i = 0; i < n-2; i++){
		vector<int> v; v.pb(a[i]); v.pb(a[i+1]); v.pb(a[i+2]);
		ans += (mp1[{v[1], v[2]}] - exclude[v]);
		ans += (mp2[{v[0], v[2]}] - exclude[v]);
		ans += (mp3[{v[0], v[1]}] - exclude[v]);
	}
	
	cout << ans/2 << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}