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
	int n, k; cin >> n >> k;
	string s; cin >> s;
	vector<int> broken(26, 1);
	for (int i = 0; i < k; i++){
		char x; cin >> x;
		broken[x-'a'] = 0;
	}
	
	int ans = 0;
	int lst = -1;
	for (int i = 0; i < n; i++){
		if (broken[s[i] - 'a']){
			if (lst != -1){
				ans += ((i - lst + 1) * (i - lst)) / 2;
				lst = -1;
			}
		}
		else if (!broken[s[i] - 'a'] && lst == -1) lst = i;
	}
	if (lst != -1){
		ans += ((n - lst + 1) * (n - lst)) / 2;
		lst = -1;
	}
	
	cout << ans << "\n";
}