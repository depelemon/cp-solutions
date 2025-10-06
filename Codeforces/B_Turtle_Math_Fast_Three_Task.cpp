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
	vector<int> a(n); 
	
	int sum = 0; bool remainder1 = 0;
	for (auto &x : a){
		cin >> x; x %= 3;
		sum += x;
		if (x == 1) remainder1 = 1;
	}
	
	if (sum % 3 == 0) cout << 0 << "\n";
	else if (sum % 3 == 1) cout << ((remainder1)? 1 : 2) << "\n";
	else cout << 1 << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}