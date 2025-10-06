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

void solve(){
	//cout << "tc------------\n";
	int n; cin >> n;

	vector<int> a(n);
	map<int, int> cnt;
	for (int i = 0; i < n; i++){
		cin >> a[i];
		cnt[a[i]]++;
	}
	
	int mx = 0, cntmx = 0;
	for (auto &[key, val] : cnt){
		if (val >= cntmx){
			mx = key;
			cntmx = val;
		}
	}
	
	//cout << "mx " << mx << "\n";
	
	if (cnt.size() <= 1) cout << "NO\n";
	else if (cnt.size() == 2){
		cout << "YES\n";
		
		bool flag = 0;
		for (int i = 0; i < n; i++){
			if (a[i] != mx){
				cout << "R";
			}
			else{
				if (!flag){
					cout << "R";
					flag = 1;
				}
				else cout << "B";
			}
		}
		
		cout << "\n";
	}
	else{
		cout << "YES\n";
		
		for (int i = 0; i < n-1; i++){
			cout << "R";
		}
		cout << "B\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}