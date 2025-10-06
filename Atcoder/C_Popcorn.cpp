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

signed main(){
	thoughtcrime
	int n, m; cin >> n >> m;
	vector<vector<int>> grid(n, vector<int>(m));
	for (int i = 0; i < n; i++){
		for (int j = 0; j < m; j++){
			char c; cin >> c;
			grid[i][j] = (c == 'o');
		}
	}
	
	vector<int> perm(n);
	for (int i = 0; i < n; i++){
		perm[i] = i;
	}
	
	int ans = 1e9;
	
	do{
		int cur = 0;
		for (int j = 0; j < m; j++){
			for (int i = 0; i < n; i++){
				if (grid[perm[i]][j]){
					cur = max(cur, i+1);
					break;
				}
			}
		}
		
		ans = min(ans, cur);
	} while (next_permutation(all(perm)));
	
	cout << ans << "\n";
}