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
	
	int x; cin >> x;
	int prev = x;
	int diff1 = 0, diff2 = 0, ans = 0;
	while (cin >> x){
		if (x == prev) continue;
		if (x > prev){
			diff2 = 0;
			diff1 += abs(x-prev);
			ans = max(ans, diff1);
		}
		else if (x < prev){
			diff1 = 0;
			diff2 += abs(x-prev);
			ans = max(ans, diff2);
		}
		
		prev = x;
	}
	
	cout << ans << "\n";
}