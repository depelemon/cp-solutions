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
	
	map<int, int> inB;
	vector<int> a(n+1), b(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for (int i = 1; i <= n; i++){
		cin >> b[i];
		inB[b[i]] = 1;
	}
	
	int m; cin >> m;
	vector<int> d(m+1); 
	for (int i = 1; i <= m; i++) cin >> d[i];
	
	map<int, int> need;
	for (int i = 1; i <= n; i++){
		if (a[i] != b[i]){
			need[b[i]]++;
		}
	}
	
	if (!inB[d[m]]){
		cout << "NO\n";
		return;
	}
	
	for (int i = m; i >= 1; i--){
		if (need[d[i]]){
			need[d[i]]--;
		}
	}
	
	for (auto &[key, val] : need){
		if (val){
			cout << val << "\n";
			cout << "NO\n";
			return;
		}
	}
	
	cout << "YES\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}