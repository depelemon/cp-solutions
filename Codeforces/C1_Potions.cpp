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

signed main(){
	thoughtcrime
	int n; cin >> n;
	vector<int> pot(n); for (auto &x : pot) cin >> x;
	
	int health = 0, ans = 0;
	priority_queue<int> pq;
	for (int i = 0; i < n; i++){
		if (pot[i] >= 0 || health + pot[i] >= 0){
			ans++;
			health += pot[i];
			pq.push(-pot[i]);
		}
		else if (!pq.empty()){
			if (pq.top() > -pot[i]){
				health += pq.top() + pot[i];
				pq.pop(); pq.push(-pot[i]);
			}
		}
	}
	
	cout << ans << "\n";
}