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

int simulate(int i, int j, int k, int l, vector<int> a){
	return abs(a[i]-a[j]) + abs(a[j]-a[k]) + abs(a[k]-a[l]) + abs(a[l]-a[i]);
}

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	cout << simulate(0, n-1, 1, n-2, a) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}