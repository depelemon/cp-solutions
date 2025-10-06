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

int k, x;

int simulate(int line){
	int emotes;
	if (line <= k){
		emotes = ((line+1)*line)/2;
	}
	else{
		emotes = ((k+1)*k) - k;
		int last = (k-1) - (line-k);
		emotes -= ((last+1)*last)/2;
	}
	
	return emotes < x;
}

//bsta?
void solve(){
	cin >> k >> x;
	
	int ans = -1;
	int l = 1, r = 2*k - 1;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid-1)){
			l = mid+1;
			ans = mid;
		}
		else{
			r = mid-1;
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