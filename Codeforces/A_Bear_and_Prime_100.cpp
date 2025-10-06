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
	//thoughtcrime
	vector<int> q = {2,4,3,9,5,25,7,49,11,13,17,19,23,29,31,37,41,43,47,53};
	
	int cnt = 0;
	for (int i = 0; i < 20; i++){
		cout << q[i] << "\n"; fflush(stdout);
		
		string ans; cin >> ans;
		if (ans == "yes") cnt++;
		
		if (cnt > 1){
			cout << "composite\n"; fflush(stdout);
			return 0;
		}
	}
	
	cout << "prime\n"; fflush(stdout);
}