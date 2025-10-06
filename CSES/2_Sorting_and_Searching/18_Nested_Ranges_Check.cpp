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

bool comp(const pair<pii, int> &a, const pair<pii, int> &b){
	if (a.fi.fi == b.fi.fi) return a.fi.se > b.fi.se;
	return a.fi.fi < b.fi.fi;
}

signed main(){
	thoughtcrime
	int n; cin >> n;
	
	vector<pair<pii, int>> point;
	vector<int> contains(n);
	vector<int> contained(n);
	
	for (int i = 0; i < n; i++){
		int x, y; cin >> x >> y;
		point.pb({{x, y}, i});
	}
	
	sort(all(point), comp);
	
	int minRightEnd = 1e10;
	for (int i = n-1; i >= 0; i--){
		int x = point[i].fi.fi;
		int y = point[i].fi.se;
		int idx = point[i].se;
		
		if (y >= minRightEnd){
			contains[idx] = 1;
		}
		
		minRightEnd = min(minRightEnd, y);
	}
	
	int maxRightEnd = -1;
	for (int i = 0; i < n; i++){
		int x = point[i].fi.fi;
		int y = point[i].fi.se;
		int idx = point[i].se;
		
		if (y <= maxRightEnd){
			contained[idx] = 1;
		}
		
		maxRightEnd = max(maxRightEnd, y);
	}
	
	for (auto &x : contains) cout << x << " ";
	cout << "\n";
	for (auto &x : contained) cout << x << " ";
}