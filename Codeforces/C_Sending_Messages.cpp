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
	int n, f, a, b; cin >> n >> f >> a >> b;
	vector<int> m(n); for (auto &x : m) cin >> x;
	
	int last = 0;
	for (int i = 0; i < n; i++){
		f -= min((m[i]-last)*a, b);
		if (f <= 0){
			cout << "NO\n"; return;
		}
		last = m[i];
	}
	
	cout << "YES\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}