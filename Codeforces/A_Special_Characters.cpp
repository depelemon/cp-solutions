#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)

void solve(){
	int n; cin >> n;
	if (n & 1){
		cout << "NO";
	}
	else{
		cout << "YES\n";
		char chr = 'A';
		while (n){
			cout << chr << chr;
			chr++;
			n -= 2;
		}
	}
	cout << "\n";
}

signed main(){
	nah_id_win;
	int t; cin >> t;
	while (t--){
		solve();
	}
}