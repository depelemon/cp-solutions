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
	int k; cin >> k;
	vector<int> uang = {1,2,5,10,20,50,100,200,500,1000};
	vector<int> cnt(10);
	
	int i = 9;
	while (i+1 && k){
		while (k >= uang[i]){
			cnt[i]++;
			k -= uang[i];
		}
		i--;
	}	
	
	for (int i = 9; i >= 0; i--){
		if (cnt[i]){
			cout << uang[i] << " " << cnt[i] << "\n";
		}
	}
}