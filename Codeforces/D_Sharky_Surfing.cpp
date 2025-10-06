#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	int n, m, L; cin >> n >> m >> L;
	vector<pii> hurdle(n); for (auto &[l, r] : hurdle) cin >> l >> r;
	vector<pii> powup(m); for (auto &[x, v] : powup) cin >> x >> v;
	
	priority_queue<int> pq;
	int ans = 0;
	int power = 1;
	int dx = 0;
	for (auto &[l, r] : hurdle){;
		while (powup[dx].fi < l && dx < m){
			pq.push(powup[dx].se);
			dx++;
		}
		while (power < r-l+2){
			if (pq.empty()){
				cout << "-1\n";
				return;
			}
			
			ans++;
			power += pq.top();
			pq.pop();
		}
	}
	
	cout << ans << "\n";
}

signed main(){
	deep_indigo
	int t; cin >> t;
	while (t--){
		solve();
	}
}