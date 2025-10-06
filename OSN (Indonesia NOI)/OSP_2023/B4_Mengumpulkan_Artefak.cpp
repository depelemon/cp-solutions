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
#define all(x) 1+(x).begin(), (x).end() //1 indexed
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

int32_t main(){
	nah_id_win;
	int n, k, x; cin >> n >> k >> x;
	vector<int> a(n+1); for (int i = 1; i <= n; i++) cin >> a[i];
	vector<int> b(n+1);	for (int i = 1; i <= n; i++) cin >> b[i], b[i] += b[i-1];

	int ans = 0;

	//going left
	int mid = (lower_bound(all(a), x) - a.begin()); 
	for (int i = 1; i < mid; i++){
		int sisa = k - (x - a[i]);
		if (sisa >= 0){
			int r = upper_bound(all(a), a[i]+sisa) - (1+a.begin());	
			ans = max(ans, max(b[r], b[mid-1])-b[i-1]);
		}
	}

	//going right
	for (int i = mid; i <= n; i++){
		int sisa = k - (a[i] - x);
		if (sisa >= 0){
			int l = lower_bound(all(a), a[i]-sisa) - (a.begin());
			ans = max(ans, b[i] - min(b[l-1], b[mid-1]));
		}
	}

	cout << ans << "\n";
}
//cr: /submissions/1714957