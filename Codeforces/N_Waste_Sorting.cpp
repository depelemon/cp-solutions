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

int c1, c2, c3, a1, a2, a3, a4, a5;

void solve(){
	cin >> c1 >> c2 >> c3 >> a1 >> a2 >> a3 >> a4 >> a5;
	
	c1 -= a1; c2 -= a2; c3 -= a3;
	if (c1 < 0 || c2 < 0 || c3 < 0){
		cout << "NO\n"; return;
	}
	
	if (c1 + c3 < a4){
		cout << "NO\n"; return;
	}
	a4 -= min(a4, c1);
	c3 -= a4;
	
	if (c2 + c3 < a5){
		cout << "NO\n"; return;
	}
	a5 -= min(a5, c2);
	c3 -= a5;
	
	cout << "YES\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}