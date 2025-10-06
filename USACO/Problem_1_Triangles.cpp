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

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

signed main(){
	thoughtcrime 
	with_this_treasure_i_summon("triangles");
	
	int n; cin >> n;
	
	vector<pii> points(n);

	for (auto &[x, y] : points){
		cin >> x >> y;
	}
	
	//just calculate rectangle size
	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = 0; j < n; j++){
			for (int k = 0; k < n; k++){
				int x1 = points[i].fi, y1 = points[i].se;
				int x2 = points[j].fi, y2 = points[j].se;
				int x3 = points[k].fi, y3 = points[k].se;
				
				int s1, s2;
				if ((x1 == x2 && y2 == y3)){
					s1 = abs(y1-y2); s2 = abs(x2-x3);
					ans = max(ans, s1*s2);
				}
				else if (x2 == x3 && y1 == y2){
					s1 = abs(x1-x2); s2 = abs(y2-y3);
					ans = max(ans, s1*s2);
				}
			}
		}
	}
	
	cout << ans << "\n";
}