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
	vector<int> k(n+1); for (int i = 1; i <= n; i++) cin >> k[i];
	
	int ans = 0;
	int p1 = 1, p2 = 1;
	set<int> st;

	while (p1 <= n && p2 <= n){
		int cur = k[p2];

		if (st.find(cur) == st.end()){
			p2++;
		}
		else{
			while (k[p1] != cur){
				st.erase(k[p1]);
				p1++;
			}
			p1++; p2++;
		}
		
		st.insert(cur);
		ans = max(ans, (int)st.size());
	}	
	
	cout << ans << "\n";
}