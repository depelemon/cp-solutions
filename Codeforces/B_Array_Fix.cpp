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

bool sim(int idx, vector<int> &a, vector<bool> &split){
	for (int i = idx; i >= 1; i--){
		if (split[i]){
			if (a[i]/10 < a[i-1]){
				if (a[i-1] < 10) return false;
				split[i-1] = 1;
			}
		}
		else{
			if (a[i] < a[i-1]){
				if (a[i-1] < 10) return false;
				split[i-1] = 1;
			}
		}
		
			
		if (split[i]){
			if (split[i-1]){
				if (a[i]/10 < a[i-1]%10 || a[i-1]%10 < a[i-1]/10) return false;
			}
			else{
				if (a[i]/10 < a[i-1]) return false;
			}
		}
		else{
			if (split[i-1]){ 
				if (a[i] < a[i-1]%10 || a[i-1]%10 < a[i-1]/10) return false;
			}
			else{
				if (a[i] < a[i-1]) return false;
			}
		}
	}
	
	return true;
}

void solve(){
	int n; cin >> n;
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	vector<bool> split(n);
	for (int i = 1; i < n; i++){
		if (!sim(i, a, split)){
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