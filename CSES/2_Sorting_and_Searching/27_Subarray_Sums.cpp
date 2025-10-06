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
	int n, x; cin >> n >> x;	
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int p1 = -1, p2 = -1;
	int curSum = 0, ans = 0;
	while (p1 < n && p2 < n){
		if (curSum < x){
			p2++;
			curSum += a[p2];
		}
		if (curSum > x){
			p1++;
			curSum -= a[p1];
		}
		if (curSum == x){
			ans++; p1++;
			curSum -= a[p1];
		}
	}
	
	cout << ans << "\n";
}