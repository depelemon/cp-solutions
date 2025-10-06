#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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
int dir[4] = {'L', 'U', 'R', 'D'};

bool simulate(int time, vector<int> &k, int target){
	int sum = 0;
	for (int i = 0; i < k.size(); i++){
		sum += (time / k[i]);
		if (sum >= target) return true;
	}
	return false;
}

signed main(){
	nah_id_win;
	int n, t; cin >> n >> t;
	vector<int> k(n); for (auto &x : k) cin >> x;
	
	int ans = -1;
	int l = 0, r = 2e18;
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid, k, t)){
			r = mid-1;
			ans = mid;
		}
		else{
			l = mid+1;
		}
	}	
	
	cout << ans << "\n";
}