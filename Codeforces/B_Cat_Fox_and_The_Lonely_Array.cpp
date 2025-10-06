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
	//cout << "tc--------\n";
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	vector<int> dist(21, 0);
	vector<int> last(21, -1);
	
	for (int i = 0; i < n; i++){
		for (int j = 0; j < 20; j++){
			if (a[i] & (1 << j)){
				dist[j] = max(dist[j], i - last[j]);
				last[j] = i;
			}
		}
	}
	
	for (int j = 0; j < 20; j++){
		if (last[j] != -1) dist[j] = max(dist[j], n - last[j]);
	}
	
	int ans = 1;
	for (int i = 0; i < 20; i++){
		ans = max(ans, dist[i]);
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