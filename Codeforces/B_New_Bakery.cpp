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

int n, a, b;

int calc(int k){
	return (k * b) - ((k*(k-1)) / 2);
}

void solve(){
	//cout << "tc----\n";
	cin >> n >> a >> b;
	
	int k = 0;
	int l = 0, r = n;
	while (l <= r){
		int mid = (l+r)/2;
		if (b-mid+1 >= a){
			k = mid;
			l = mid + 1;
		}
		else{
			r = mid - 1;
		}
	}
	
	//cout << "k : " << k << "\n";
	cout << (k * b) - ((k*(k-1)) / 2) + (n-k) * a << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}