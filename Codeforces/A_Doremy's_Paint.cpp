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

int dirx[4] = {0, -1, 0, 1};
int diry[4] = {-1, 0, 1, 0};
char dir[4] = {'L', 'U', 'R', 'D'};

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int val1 = a[0], val2 = -1;
	for (int i = 1; i < n; i++){
		if (a[i] != val1 && a[i] != val2){
			if (val2 == -1){
				val2 = a[i];
			}
			else{
				cout << "NO\n";
				return;
			}
		}
	}
	
	if (val2 == -1){
		cout << "YES\n";
		return;
	}
	
	int cnt1 = 0, cnt2 = 0;
	for (int i = 0; i < n; i++){
		if (a[i] == val1) cnt1++;
		if (a[i] == val2) cnt2++;
	}
	
	if (abs(cnt1 - cnt2) == 0){
		cout << "YES\n";
	}
	else if (abs(cnt1 - cnt2) == 1 && (n & 1)){
		cout << "YES\n";
	}
	else{
		cout << "NO\n";
	}
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}