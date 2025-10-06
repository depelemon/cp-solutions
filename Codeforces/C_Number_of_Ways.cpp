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

void solve(){
	int n; cin >> n;
	
	int sum = 0;
	vector<int> a(n+5), pref(n+5); 
	for (int i = 1; i <= n; i++){
		cin >> a[i]; sum += a[i];
	}
	
	if (sum % 3){
		cout << 0 << "\n"; return;
	}
	
	int ans = 0;
    int curSum = 0;
    for(int i = 1; i <= n ; i++){
        curSum += a[i];
        pref[i] = (curSum == sum/3) + pref[i-1];
    }
    
    curSum = 0;
    for(int i = n; i-2 >= 1; i--) {
        curSum += a[i];
    	ans += ((curSum == sum/3) * pref[i-2]);
    }
    
    cout << ans << "\n";
}

signed main(){
	thoughtcrime
	solve();
}