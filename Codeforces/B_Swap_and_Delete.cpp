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
	string s; cin >> s;
	
	int cnt0 = 0, cnt1 = 0;
	for (int i = 0; i < s.length(); i++){
		if (s[i]-'0') cnt1++;
		else cnt0++;
	}

	string t = "";
	for (int i = 0; i < s.length(); i++){
		if (s[i]-'0'){
			if (cnt0){
				cnt0--;
				t += '0';
			}
			else break;
		}
		else{
			if (cnt1){
				cnt1--;
				t += '1';
			}
			else break;
		}
	}
	
	cout << s.length() - t.length() << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}