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
	vector<int> v(n); for (auto &x : v) cin >> x;
	
	int mx = min(v[0], v[1]);
	for (int i = 1; i < n-1; i++){
		int a = v[i-1], b = v[i], c = v[i+1];
		if (a > b) swap(a,b);
		if (b > c) swap(b,c);
		if (a > b) swap(a,b);
		mx = max(mx, b);
	}
	
	cout << mx << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}