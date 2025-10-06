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

signed main(){
	thoughtcrime
	
	string s; getline(cin, s);
	string c1 = "halo dunia";
	string c2 = "HALO DUNIA";
	
	int ans = 0;
	for (int i = 0; i < s.length(); i++){
		if (s[i] == c1[i] || s[i] == c2[i]) ans++;
	}
	
	cout << ans << "\n";
}