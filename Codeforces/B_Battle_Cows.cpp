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

int n, k; 

int cal(int x, vector<int> &a){
	swap(a[x], a[k]);

	vector<int> score(n+1);
	int cow1 = 1;
	for (int cow2 = 2; cow2 <= n; cow2++){
		if (a[cow2] > a[cow1]){
			cow1 = cow2;
		}
		score[cow1]++;
	}
	
	swap(a[x], a[k]);
	return score[x];
}

void solve(){
	cin >> n >> k;
	vector<int> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i];
	}
	
	int bigger = 1;
	for (int i = 1; i <= k-1; i++){
		if (a[i] > a[k]){
			bigger = i;
			break;
		}
	}
	
	// cout << cal(1, a) << " awdawd\n";
	// cout << cal(bigger, a) << " awdpjawdpaw\n";
	cout << max(cal(1, a), cal(bigger, a)) << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}