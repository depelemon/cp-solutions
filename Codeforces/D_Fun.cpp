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
	int n, x; cin >> n >> x;

    int ans = 0;
    for (int a = 1; a <= min(n, x); a++){
        for (int b = 1; b <= n/a; b++){
        	if (x-(a+b) < 0) break;
            ans += min((n-a*b)/(a+b), x-(a+b));
        }
    }
    
    cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}