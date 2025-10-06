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

signed main(){
	thoughtcrime
	int n, m, d; cin >> n >> m >> d;
	
	vector<int> len(m); for (auto &x : len) cin >> x;
	
	int lst = n+1;
	vector<pii> plat(m);
	for (int i = m-1; i >= 0; i--){
		plat[i].se = lst-1;
		plat[i].fi = lst-len[i];
		lst = plat[i].fi;
	}
	
	int cur = 0;
	for (int i = 0; i < m; i++){
		if (cur + d < plat[i].fi){
			plat[i].fi -= plat[i].fi - (cur + d);
			plat[i].se = plat[i].fi + len[i] - 1;
		}
		cur = plat[i].se;
	}
	
	if (plat[m-1].se + d < n+1){
		cout << "NO\n";
		return 0;
	}
	
	cout << "YES\n";
	
	int idx = 0;
	pii curPlat = {plat[0].fi, plat[0].se};
	for (int i = 1; i <= n; i++){
		if (i > curPlat.se && idx+1 < m){
			idx++;
			curPlat = {plat[idx].fi, plat[idx].se};
		}
		if (i >= curPlat.fi && i <= curPlat.se){
			cout << idx + 1 << " ";
		}
		else{
			cout << 0 << " ";
		}
	}
}