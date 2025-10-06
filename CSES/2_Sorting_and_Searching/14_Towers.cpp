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
	
	int ans = 0;
	multiset <int> st;
	for (int i = 1; i <= n; i++){
		int k; cin >> k;
		
		auto it = st.upper_bound(k);
		if (it == st.end()){
			ans++;
		}
		else{
			st.erase(it);
		}
		st.insert(k);
	}
	
	cout << ans << "\n";
}