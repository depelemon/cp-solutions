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
	int n; cin >> n;
	string s; cin >> s;
	
	int cntLoaf = 0, cntOnion = 0;
	for (int i = 0; i < n; i++){
		if (s[i] == 'L') cntLoaf++;
		if (s[i] == 'O') cntOnion++;
	}
	
	int curLoaf = 0, curOnion = 0;
	for (int i = 0; i < n; i++){
		if (s[i] == 'L') curLoaf++;
		if (s[i] == 'O') curOnion++;
		
		int friendLoaf = cntLoaf-curLoaf;
		int friendOnion = cntOnion-curOnion;
		if (curLoaf + curOnion && friendLoaf + friendOnion){
			if (curLoaf != friendLoaf && curOnion != friendOnion){
				cout << i+1 << "\n";
				return 0;
			}
		}
	}
	
	cout << -1 << "\n";
}