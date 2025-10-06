#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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
int dir[4] = {'L', 'U', 'R', 'D'};

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
	int n, k, q; cin >> n >> k >> q;
	vector<int> a(k+1), b(k+1); 
	a[0] = 0; b[0] = 0;
	for (int i = 1; i <= k; i++) cin >> a[i];
	for (int i = 1; i <= k; i++) cin >> b[i];
	
	while (q--){
		int d; cin >> d;
		if (d == 0) cout << 0 << " ";
		else if (d == n) cout << b[k] << " ";
		else{
			auto it = upper_bound(all(a), d);
			auto itt = prev(it);
			
			int idx = it - a.begin();
			int idxx = itt - a.begin();
			
			if (d == a[idxx]){
				cout << b[idxx] << " ";
			}
			else{
				d -= a[idxx];
				int ans = b[idxx];
				int rest = d * (b[idx] - b[idxx]) / (a[idx] - a[idxx]);
				ans += rest;
				
				cout << ans << " ";
			}
		}
	}
	cout << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}