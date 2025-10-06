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

int lcm(int a, int b){
	return a / __gcd(a,b) * b;
}

void solve(){
	int n; cin >> n;
	
	map<int,int> mp;
	vector<int> a(n); 
	for (auto &x : a){
		cin >> x;
		mp[x] = 1;
	}
	int mx = *max_element(all(a));
	
	for (int i = 0; i < n; i++){
		if (mx % a[i]){
			cout << n << "\n";
			return;
		}
	}
	
	vector<int> div;
	for (int i = 1; i*i <= mx; i++){
		if (mx % i == 0){
			div.pb(i);
			if (i != mx/i) div.pb(mx/i);
		}
	}
	
	int ans = 0;
	for (auto &d : div){
		if (mp.count(d)) continue;
		
		int curLcm = 1; int sz = 0;
		for (int i = 0; i < n; i++){
			if (d % a[i] == 0){
				curLcm = lcm(curLcm, a[i]);
				sz++;
			}
		}
		
		if (curLcm == d) ans = max(ans, sz);
	}
	
	cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}