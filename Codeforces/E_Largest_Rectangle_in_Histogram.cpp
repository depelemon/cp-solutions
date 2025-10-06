#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define ull unsigned long long
#define int long long
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

void solve(int n){
	vector<int> h(n); for (auto &x : h) cin >> x;

    stack<int> s; 
    int ans = 0, tp, curArea;
    int i = 0; 
    while (i < n){ 
        if (s.empty() || h[s.top()] <= h[i]){
        	s.push(i); 
        	i++;
        }
        else{ 
            tp = s.top(); s.pop();
            curArea = h[tp] * ((s.empty())? i : i - s.top() - 1); 
            ans = max(ans, curArea);
        } 
    } 
  
    while (!s.empty()) { 
        tp = s.top(); s.pop(); 
        curArea = h[tp] * ((s.empty())? i : i - s.top() - 1); 
        ans = max(ans, curArea);
    } 
  
    cout << ans << "\n";
}

signed main(){
	nah_id_win;
	while (true){
		int n; cin >> n;
		if (n) solve(n);
		else break;
	}
}