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

int n; 

//try erasing 
int sol(int idx, vector<int> &gcd1, vector<int> &gcd2){
	vector<int> gcdTemp;
	
	for (int i = 0; i < n-1; i++){
		if (i == idx) continue;
		else if (i == idx+1) gcdTemp.pb(gcd2[idx]);
		else gcdTemp.pb(gcd1[i]);
	}
	
	// cout << "gcdtemp\n";
	// for (auto &x : gcdTemp) cout << x << " ";
	// cout << "\n\n";
	
	for (int i = 0; i < n-3; i++){
		if (gcdTemp[i] > gcdTemp[i+1]) return false;
	}
	
	return true;
}

void solve(){
	//cout << "tc---------\n";
	cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	if (n == 3){
		cout << "YES\n";
		return;
	}
	
	vector<int> gcd1(n), gcd2(n);
	for (int i = 0; i < n-1; i++){
		gcd1[i] = __gcd(a[i], a[i+1]);
	}
	for (int i = 0; i < n-2; i++){
		gcd2[i] = __gcd(a[i], a[i+2]);
	}

	// for (int i = 0; i < n-1; i++){
		// cout << gcd1[i] << " ";
	// }
	// cout << "\n";
// 	
	// for (int i = 0; i < n-2; i++){
		// cout << gcd2[i] << " ";
	// }
	// cout << "\n";
	
	
	vector<int> change;
	for (int i = 0; i < n-2; i++){
		if (gcd1[i] > gcd1[i+1]){
			change.pb(i);
		}
	}
	
	if (change.size() == 0){
		cout << "YES\n";
		return;
	}

	int idx = change[0];
	if (change.size() == 1 && (idx == 0 || idx == n-3)){
		cout << "YES\n";
		return;
	}
	
	if (sol(idx, gcd1, gcd2)){
		cout << "YES\n";
		return;
	}
	if (idx-1 >= 0){
		if (sol(idx-1, gcd1, gcd2)){
			cout << "YES\n";
			return;
		}
	}
	if (idx+1 < n-2){
		if (sol(idx+1, gcd1, gcd2)){
			cout << "YES\n";
			return;
		}
	}

	cout << "NO\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}