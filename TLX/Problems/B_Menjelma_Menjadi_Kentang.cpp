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

int n, k;
bool simulate(int p, vector<int> &a, vector<int> &b){
    int sum = 0;
    for (int i = 0; i < n; i++){
         sum += min(p*a[i], b[i]);
    }
    return (sum <= p*k);
}

void solve(){
	cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];
    
    int ans = -1;
    int l = 1, r = accumulate(all(b), 0);
    while (l <= r){
        int mid = (l+r)/2;
        if (simulate(mid, a, b)){
            ans = mid;
            r = mid-1;
        }
        else{
            l = mid+1;
        }
    }
    
    cout << ans << "\n";
}

signed main(){
	thoughtcrime
	int t = 1;
	while (t--){
		solve();
	}
}