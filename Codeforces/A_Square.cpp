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
	int x1, x2, y1, y2; 
	x1 = x2 = y1 = y2 = -1e9;
	
	for (int i = 0; i < 4; i++){
		int x, y; cin >> x >> y;
		if (x1 == -1e9) x1 = x;
		else if (x2 == -1e9 && x1 != x) x2 = x;
		if (y1 == -1e9) y1 = y;
		else if (y2 == -1e9 && y1 != y) y2 = y;
	}
	
	cout << (abs(x1-x2) * abs(y1-y2)) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}