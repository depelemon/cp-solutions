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

int n;

bool simulate(int score, int idx, vector<pii> &a){
	return (score >= a[idx].fi - a[idx-1].fi);
}

void solve(){
	cin >> n;
	
	vector<pii> a(n+1);
	for (int i = 1; i <= n; i++){
		cin >> a[i].fi;
		a[i].se = i;
	}
	sort(1+all(a));
	
	for (int i = 1; i <= n; i++){
		a[i].fi += a[i-1].fi;
	}
	
	vector<int> ans(n+1);
	int i = 1, j = 1;
	while (i <= n && j <= n){
		int sum = a[i].fi;
		while (j + 1 <= n && sum >= a[j+1].fi - a[j].fi){
			sum += a[j+1].fi - a[j].fi;
			j++;
		}
		
		while (i <= j){
			ans[a[i].se] = j-1;
			i++;
		}
		j++;
	}
	
	for (int i = 1; i <= n; i++){
		cout << ans[i] << " ";
	}
	cout << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}