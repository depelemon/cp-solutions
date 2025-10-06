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
	int n; cin >> n;
	vector<int> flowers(n); for (int &x : flowers) cin >> x;
	
	int ans = 0;
	for (int i = 0; i < n; i++){
		for (int j = i; j < n; j++){
			int range = j-i+1;
			int sum = 0;
			
			for (int k = i; k <= j; k++){
				sum += flowers[k];
			}
			
			if (sum % range != 0) continue;
			
			int mean = sum / range;
			for (int k = i; k <= j; k++){
				if (flowers[k] == mean){
					ans++; break;
				}
			}
		}
	}
	
	cout << ans << "\n";
}