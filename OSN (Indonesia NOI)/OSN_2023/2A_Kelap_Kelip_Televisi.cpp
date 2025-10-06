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
	int n, p; cin >> n >> p;
	vector<int> change1, change2;
	for (int i = 0; i < p; i++){
		int t, w; cin >> t >> w;
		if (t == 1) change1.pb(w);
		else change2.pb(w);
	}
	
	sort(all(change1)); sort(all(change2));
	
	int q; cin >> q;
	while (q--){
		int x, y; cin >> x >> y;
		
		auto it = lower_bound(all(change1), max(x, y));
		auto it2 = upper_bound(all(change2), min(x, y));
		
		int changeType1 = change1.size() - (it - change1.begin());
		int changeType2 = (prev(it2) - change2.begin()) + 1;

		cout << (changeType1 + changeType2) % 2 << "\n";
	}
}