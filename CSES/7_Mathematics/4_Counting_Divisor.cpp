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

const int N = 1e6+5;
int ans[N];

void solve(){
	int n; cin >> n;
	 cout << ans[n] << "\n";
}

signed main(){
	thoughtcrime
	
	for (int i = 1; i < N; i++){
		for (int j = i; j < N; j += i){
			ans[j]++;
		}
	}
	
	int t; cin >> t;
	while (t--){
		solve();
	}
}
