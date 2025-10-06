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
	vector<int> blacklist, less, greater;
	for (int i = 0; i < n; i++){
		int type, x; cin >> type >> x;
		if (type == 1) greater.pb(x);
		else if (type == 2) less.pb(x);
		else if (type == 3) blacklist.pb(x);
	}
	
	sort(all(blacklist));
	int mx = *min_element(all(less));
	int mn = *max_element(all(greater));
	
	int idx1 = lower_bound(all(blacklist), mn) - blacklist.begin();
	int idx2 = prev(upper_bound(all(blacklist), mx)) - blacklist.begin();
	cout << max((int)0, (mx-mn+1)-(idx2-idx1+1)) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}