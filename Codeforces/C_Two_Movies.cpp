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
	int n; cin >> n;
	vector<int> m1(n), m2(n); 
	for (auto &x : m1) cin >> x;
	for (auto &x : m2) cin >> x;
	
	int a = 0, b = 0, plus = 0, neg = 0;
	for (int i = 0; i < n; i++){
		if (m1[i] == -1 && m2[i] == -1){
			neg++;
		}
		else if (m1[i] == 1 && m2[i] == 1){
			plus++;
		}
		else{
			if (m1[i] > m2[i]) a += m1[i];
			else b += m2[i];
		}
	}
	
	while (plus--){
		if (a > b) b++;
		else a++;
	}
	while (neg--){
		if (a > b) a--;
		else b--;
	}
	
	cout << min(a, b) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}