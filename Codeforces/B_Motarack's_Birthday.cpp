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
	
	int mx = -1e10, mn = 1e10;
	bool nonEmpty = 0;
	for (int i = 0; i < n; i++){
		if (a[i] == -1){
			if (i-1 >= 0 && a[i-1] != -1){
				mx = max(mx, a[i-1]);
				mn = min(mn, a[i-1]);
			}
			if (i+1 < n && a[i+1] != -1){
				mx = max(mx, a[i+1]);
				mn = min(mn, a[i+1]);
			}
		}
		else{
			nonEmpty = 1;
		}
	}
	
	if (!nonEmpty){
		cout << "0 0\n";
		return;
	}
	
	int k = (mx+mn)/2;
	int m = -1;
	for (int i = 0; i < n; i++){
		if (a[i] == -1) a[i] = k;
	}
	for (int i = 1; i < n; i++){
		m = max(m, abs(a[i] - a[i-1]));
	}
	
	cout << m << " " << k << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}