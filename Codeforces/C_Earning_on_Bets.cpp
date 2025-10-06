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
	return a / __gcd(a, b) * b;
}

void solve() {
    int n; cin >> n; 
    vector <int> k(n), ans(n); 
    for (auto &x : k) cin >> x;
    
    int kpk = 1;
    for (int i = 0; i < n; i++) {
        kpk = lcm(kpk, k[i]);
    }
    
    int sum = 0;
    for (int i = 0; i < n; i++) {
    	ans[i] = kpk / k[i];
        sum += ans[i];
    }
    
    if (sum >= kpk){
    	cout << "-1\n";
    	return;
    }
   
	for (auto &x : ans) cout << x << " ";
    cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}