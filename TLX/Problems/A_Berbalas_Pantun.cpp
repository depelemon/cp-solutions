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
	
	int sumA = 0;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		sumA += x;
	}
	
	int sumB = 0;
	for (int i = 0; i < n; i++){
		int x; cin >> x;
		sumB += x;
	}
	
	cout << n*sumA + n*sumB << "\n";
}