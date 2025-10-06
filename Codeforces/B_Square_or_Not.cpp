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
	string s; cin >> s;
	
	int sz = sqrt(n);
	if (sz*sz != n){
		cout << "NO\n";
		return;
	}
	
	bool flag = 1;
	for (int i = 0; i < n; i++){
		if (i % sz == 0 || i % sz == sz-1){
			if (s[i] != '1'){
				flag = 0;
				break;
			}
		}
		else{
			if (i/sz == 0 || i/sz == sz-1){
				if (s[i] != '1'){
					flag = 0;
					break;
				}
			}
			else{
				if (s[i] != '0'){
					flag = 0;
					break;
				}
			}
		}
	}
	
	cout << ((flag)? "YES" : "NO") << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}