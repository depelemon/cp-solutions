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
	int n, k; cin >> n >> k;
	
	int sz = n;
	vector<int> cur(n); for (int i = 1; i <= n; i++) cur[i-1] = i;
	while (sz){
		vector<int> temp;
		cout << "game rek-------\n";
		cout << "dbg\n";
		for (auto &x : cur) cout << x << " ";
		cout << "\n";
		
		//base case 
		if (sz < k+1){
			int idx = k;
			int erased = 0;
			
			for (int i = 1; i <= sz; i++){
				cout << cur[idx%sz] << " ";
				erased++; 
				idx += (k + erased * (erased/sz) + 1); 
			}
			
			break;
		}
		
		else{
			//if the size of circle not divisible by k+1, it carries on
			//the rest of the circle to the front of the circle next game
			int sisa = sz % (k+1);
			if(sisa != 0){
				for (int i = sz-sisa; i < sz; i++){
					temp.pb(cur[i]);
				}
				sz -= sisa;
			}
			
			//elimination
			for (int i = 0; i < sz; i++){
				if ((i+1) % (k+1)) temp.pb(cur[i]);
				else cout << cur[i] << " ";
			}
		}
		
		//cur = temp
		cur.resize(0); for (auto &x : temp) cur.pb(x);
		sz = cur.size();
		cout << "\n";
	}
}