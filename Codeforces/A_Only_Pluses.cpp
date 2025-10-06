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

void solve(){
	vector<int> a(3); cin >> a[0] >> a[1] >> a[2];
	
	int op = 5;
	while (op--){
		if (a[0] == min({a[0], a[1], a[2]})){
			a[0]++;
		}
		else if (a[1] == min({a[0], a[1], a[2]})){
			a[1]++;
		}
		else{
			a[2]++;
		}
	}
	
	cout << a[0]*a[1]*a[2] << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}