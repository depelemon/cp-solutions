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
	//cout << "tc-------\n";
	int n; cin >> n;
	vector<int> bit(33), ans(33);
	
	int idx = 0;
	while (n){
		if (n & 1) bit[idx] = 1;
		else bit[idx] = 0;
		n >>= 1; idx++;
	}
	
	int flag = (bit[0] == 1);
	int p = 0;
	for (int i = 1; i <= 32; i++){
		if (bit[i] && !flag){
			flag = 1;
			p = i;
		}
		if (!bit[i]){
			if (flag){
				if (i - p <= 1){
					if (p == 0 || ans[p-1] == 0){
						ans[p] = 1;
					}
					else{
						ans[p-1] = -1;
						ans[p] = 0;
						ans[i] = 1;
					}
				}
				else{
					if (p > 0 && ans[p-1] == 1){
						ans[p-1] = -1;
						ans[p] = 0;
						ans[i] = 1;
					}
					else{
						ans[p] = -1;
						ans[i] = 1;
					}
				}
				
				flag = 0;
			}
		}
	}
	
	cout << 32 << "\n";
	for (int i = 0; i < 32; i++){
		cout << ans[i] << " ";
	}
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}