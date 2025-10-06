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
	string strs; cin >> strs;
	int n = strs.length();
	
	if (strs[0] > '1'){
		cout << "NO\n";
	}
	else{
		for (int i = 0; i < n-1; i++){
			if (strs[i] == '0'){
				cout << "NO\n";
				return;
			}
		}
		
		cout << ((strs[n-1] == '9')? "NO\n" : "YES\n");
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}