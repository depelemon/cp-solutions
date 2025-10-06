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
 
signed main(){
	nah_id_win;
	int n; cin >> n;
	
	int sz = n;
	vector<int> cur(n); for (int i = 1; i <= n; i++) cur[i-1] = i;
	while (sz){
		if (sz == 1){
			cout << cur[0] << "\n";
			sz--;
		}
 
		vector<int> temp;
		if(sz % 2) temp.pb(cur[sz-1]), sz--;
		for (int i = 0; i < sz; i++){
			if ((i+1) % 2) temp.pb(cur[i]);
			else cout << cur[i] << " ";
		}
		
		cur.resize(0); for (auto &x : temp) cur.pb(x);
		sz = cur.size();
	}
}