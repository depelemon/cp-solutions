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
	
	vector<int> p; 
	for (int i = 2; i*i < n && p.size() < 2; i++){
		if (n % i == 0){
			p.pb(i);
			n /= i;
		}
	}
	p.pb(n);
	
	if (p.size() < 3){
		cout << "NO\n";
	}
	else{
		cout << "YES\n";
		for (auto &x : p) cout << x << " ";
		cout << "\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}