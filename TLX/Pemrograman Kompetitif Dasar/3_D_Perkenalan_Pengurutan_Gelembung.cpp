#include <bits/stdc++.h>
#define deep_indigo ios_base::sync_with_stdio(0); cin.tie(0);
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
	deep_indigo
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int ans = 0;
	for (int i = 0; i < n; i++){
		int mx = a[i], dx = -1;
		for (int j = i+1; j < n; j++){
			if (a[j] < mx){
				dx = j;
				mx = a[j];
			}
		}
		
		if (mx != a[i]){
			//this is kind of a bad practice in iterating while erasing elements
			a.erase(a.begin() + dx);
			a.insert(a.begin() + i, mx);
			ans += dx-i;
		}
	}
	
	cout << ans << "\n";
}