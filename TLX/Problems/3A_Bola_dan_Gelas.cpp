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
	vector<int> pos(n+1); 
	for (int i = 1; i <= n; i++){
		pos[i] = i;
	}
	
	while (m--){
		int x, y; cin >> x >> y;
		swap(pos[x], pos[y]);
	}
	
	int q; cin >> q;
	while (q--){
		int x; cin >> x;
		cout << pos[x] << "\n";
	}
}