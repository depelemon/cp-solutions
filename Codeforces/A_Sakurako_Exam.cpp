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
	int a, b; cin >> a >> b;
	if (a == b*2) cout << "YES\n";
	else{
		b %= 2;
		if (b){
			if (a < 2){
				cout << "NO\n";
				return;
			}
			a -= 2;
		}
		
		cout << ((a%2)? "NO\n" : "YES\n");
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}