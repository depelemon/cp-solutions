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

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	vector<pair<pii, int>> v(n); //{{strength, cost}, idx}
	vector<bool> thrown(n);
	for (int i = 0; i < n; i++){
		cin >> v[i].fi.fi >> v[i].fi.se;
		v[i].se = i;
	}	
	
	sort(all(v));
	
	set<int> cur;
	for (int i = n-1; i >= 0; i--){
		int cost = v[i].fi.se;
		int idx = v[i].se;
		auto it = cur.lower_bound(cost);
		
		if (it != cur.begin()){
			thrown[idx] = 1;
		}

		cur.insert(cost);
	}
	
	vector<int> ans;
	for (int i = 0; i < n; i++){
		if (!thrown[i]) ans.pb(i+1);
	}
	
	cout << ans.size() << "\n";
	for (auto &x : ans) cout << x << " ";
}