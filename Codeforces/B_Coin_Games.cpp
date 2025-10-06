#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(){
	int n; cin >> n;
	int cntUp = 0;
	for (int i = 0; i < n; i++){
		char x; cin >> x;
		if (x == 'U') cntUp++;
	}
	
	if (n == 1 && cntUp == 1){
		cout << "YES\n";
	}
	else if (cntUp == 0){
		cout << "NO\n";
	}
	else{
		if (cntUp % 2){
			cout << "YES\n";
		}
		else{
			cout << "NO\n";
		}
	}
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}