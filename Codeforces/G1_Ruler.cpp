#include <bits/stdc++.h>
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

void solve(){
	int l = 1, r = 998;
	int x = -1;
	
	while (l <= r){
		int mid = (l+r)/2;
		
		cout << "? " << mid << " " << mid << endl;
		int trueAns = mid*mid;
		int judgeAns; cin >> judgeAns;
		
		if (trueAns == judgeAns){
		    x = mid;
		    l = mid+1;
		}
		else{
		    r = mid-1;
		}
	}
	
	cout << "! " << x+1 << endl;
}

signed main(){
	int t; cin >> t;
	while (t--){
		solve();
	}
}