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
    string ans = "";
    while (n--){
        string s; cin >> s;
        if (s[0] < 'a'){
             ans += s[0];
        }
    }
    
    cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; t = 1;
	while (t--){
		solve();
	}
}