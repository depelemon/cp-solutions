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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	thoughtcrime 
	
	int n; cin >> n;
	vector<pii> area;
	
	int ans = 0, cur = 0;
	for (int i = 0; i < n; i++){
		char c; int p; cin >> c >> p;
		if (c == 'G') area.pb({p, 1});
		else cur++, area.pb({p+1, -1});
	}
	
	sort(all(area));
	
	ans = max(ans, cur);
	for (int i = 0; i < n; i++){
		cur += area[i].se;
		ans = max(ans, cur);
	}
	
	cout << n - ans << "\n";
}