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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("gymnastics");
	
	int k, n; cin >> k >> n;
	vector<vector<int>> c(n+1, vector<int>(n+1, -1));
	//1 = i < j
	//2 = i > j
	
	for (int balls = 0; balls < k; balls++){
		vector<int> lb(n); for (auto &x : lb) cin >> x;
		
		for (int i = 0; i < n; i++){
			for (int j = i+1; j < n; j++){
				if (c[lb[i]][lb[j]] == -1 && c[lb[j]][lb[i]] == -1){
					c[lb[i]][lb[j]] = 1;
					c[lb[j]][lb[i]] = 2;
				}
				else{
					if (!c[lb[i]][lb[j]] && !c[lb[j]][lb[i]]) continue;
					if (c[lb[i]][lb[j]] != 1 || c[lb[j]][lb[i]] != 2){
						c[lb[i]][lb[j]] = 0;
						c[lb[j]][lb[i]] = 0;
					}
				}
			}
		}
	}
	
	int ans = 0;
	for (int i = 1; i <= n; i++){
		for (int j = i+1; j <= n; j++){
			if (c[i][j]) ans++;
		}
	}
	
	cout << ans << "\n";
}