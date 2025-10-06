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
	int n, x; cin >> n >> x;
	vector<pii> a(n);
	for (int i = 0; i < n; i++){
		 cin >> a[i].fi;
		 a[i].se = i;
	}
	sort(all(a));
	
	for (int i = 0; i < n-2; i++){
		int j = i+1, k = n-1;
		while (j < k){
			int sum = a[i].fi + a[j].fi + a[k].fi;
			int ii = a[i].se, jj = a[j].se, kk = a[k].se;
			if (sum > x) k--;
			else if (sum < x) j++;
			else{
				cout << ii+1 << " " << jj+1 << " " << kk+1 << "\n";
				return 0;
			}
		}
	}
	
	cout << "IMPOSSIBLE\n";
}