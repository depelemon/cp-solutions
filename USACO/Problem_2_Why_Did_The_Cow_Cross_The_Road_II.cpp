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

bool solve(int a, int b, int c, int d){
	if (b < a) swap(a, b);
	if (((a < c && c < b) && (d < a || d > b)) || 
		((a < d && d < b) && (c < a || c > b))) return true;
	else return false;
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("circlecross");
	
	int n = 26;
	string s; cin >> s;
	vector<pii> data(n, {-1, -1});
	for (int i = 0; i < 2*n; i++){
		int idx = s[i] - 'A';
		if (data[idx].fi == -1) data[idx].fi = i;
		else data[idx].se = i;
	}
	
	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = i+1; j < n; j++){
			ans += solve(data[i].fi, data[i].se, data[j].fi, data[j].se);
		}
	}
	
	cout << ans << "\n";
}