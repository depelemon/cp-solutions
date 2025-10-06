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
	
	int mx = 0;
	set<int> st; 
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		
		mx = max(mx, x);
		st.insert(x);
	}
	
	if (st.find(1) == st.end()){
		cout << "Alice\n";
		return;
	}
	
	int mex = mx+1;
	for (int i = 1; i <= mx; i++){
		if (st.find(i) == st.end()){
			mex = i;
			break;
		}
	}
	
	// cout << "mx " << mx << "\n";
	// cout << "mex " << mex << "\n";
	cout << (((mex & 1) ^ (mex == mx+1))? "Alice\n" : "Bob\n");
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}