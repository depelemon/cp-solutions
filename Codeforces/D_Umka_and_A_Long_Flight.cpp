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

int n, x, y; 
vector<int> f(47);

// partition of an n-ordered rectangle exist in form of:
// f[0]^2 + f[1]^2 + ... + f[n]^2 = f[n+1] * f[n]

// strategy: place partition's rectangle in order of: f[n]^2 --> f[1]^2
// f[0] will be the given {x, y}

// if {x, y} overlaps when f[i]^2 is going to be placed,
// (i.e no edges we can put f[i]^2 on), then partition is not valid, return false


bool rec(int i, bool flag){
	if (i == 0) return 1;
	if (flag){
		if (y > f[i-1] && y <= f[i]) return 0;
		
		if (y > f[i]) y -= f[i];
		return rec(i-1, !flag);
	}
	else{
		if (x > f[i-1] && x <= f[i]) return 0;
		
		if (x > f[i]) x -= f[i];
		return rec(i-1, !flag);
	}
}

void solve(){
	cin >> n >> x >> y;
	cout << ((rec(n, 1))? "YES\n":"NO\n");
}

signed main(){
	thoughtcrime
	
	f[0] = f[1] = (ull) 1;
	for (int i = 2; i <= 46; i++){
		f[i] = f[i-1] + f[i-2];
	}
	
	int t; cin >> t;
	while (t--){
		solve();
	}
}