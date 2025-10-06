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

signed main(){
	thoughtcrime
	int n, m, tA, tB, k; cin >> n >> m >> tA >> tB >> k;
	vector<int> a(n), b(m);
	for (auto &x : a) cin >> x;
	for (auto &x : b) cin >> x;
	
	if (k >= n || k >= m){
		cout << "-1\n";
		return 0;
	}
	
	int ans = 0;
	for (int x = 0; x <= k; x++){
		int idx = lower_bound(all(b), a[x] + tA) - b.begin();
		
		idx += k-x;
		if (idx >= m){
			cout << "-1\n";
			return 0;
		}
		
		ans = max(ans, b[idx] + tB);
	}
	
	cout << ans << "\n";
}