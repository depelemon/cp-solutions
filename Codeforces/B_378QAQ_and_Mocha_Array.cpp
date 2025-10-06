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
	vector<int> a(n); for (auto &x : a) cin >> x;
	sort(all(a));
	
	int balls1 = MOD, balls2 = MOD;
	for (int i = 0; i < n; i++){
		if (a[i] % balls1 != 0 && a[i] % balls2 != 0){
			if (balls1 == MOD) balls1 = a[i];
			else if (balls2 == MOD) balls2 = a[i];
			else{
				cout << "NO\n";
				return;
			}
		}
	}
	
	cout << "YES\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}