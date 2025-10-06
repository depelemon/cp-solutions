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

int binpow (int a, int b, int m){
	if (b == 0) return 1;

	int ret = binpow(a, b/2, m);
	ret = (ret*ret) % m;
	if (b & 1) ret = (ret * a) % m;
	
	return ret;
}


void solve(){
	int a, b, c; cin >> a >> b >> c;
	cout << binpow(a, binpow(b, c, MOD-1), MOD) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}