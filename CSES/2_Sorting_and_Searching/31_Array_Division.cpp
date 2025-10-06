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

bool simulate(int target, vector<int> &a, int k){
	int n = a.size();
	
	int subarr = 1;
	int curSum = 0;
	for (int i = 0; i < n; i++){
		curSum += a[i];
		
		if (curSum > target){
			curSum = a[i];
			subarr++;
		}
	}
	
	return (subarr <= k);
}

signed main(){
	thoughtcrime
	int n, k; cin >> n >> k;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int ans = -1;
	int l = *max_element(all(a)), r = accumulate(all(a), (int)0);	
	while (l <= r){
		int mid = (l+r)/2;
		if (simulate(mid, a, k)){
			ans = mid;
			r = mid - 1;
		}
		else{
			l = mid + 1;
		}
	}
	
	cout << ans << "\n";
}