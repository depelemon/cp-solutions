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
	int n, f, k; cin >> n >> f >> k;
	
	vector<int> cnt(105);
	set<int> st;
	
	int val;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		cnt[x]++;
		st.insert(x);
		if (i+1 == f) val = x;
	}
	
	vector<int> a;
	for (auto &x : st) a.pb(x);
	reverse(all(a));

	for (int i = 0; i < a.size(); i++){
		int removed = min(k, cnt[a[i]]);
		k -= removed;
			
		if (val == a[i]){
			if (cnt[a[i]] == 1 || cnt[a[i]] <= removed){
				cout << "YES\n";
				return;
			}
			else{
				cout << "MAYBE\n";
				return;
			}
		}
		
		if (!k) break;
	}
	
	cout << "NO\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}