#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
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
int dir[4] = {'L', 'U', 'R', 'D'};

int n, m;
vector<int> a; 

int parcelSum(int x){
	int sum = 0;
	for (auto &telur : a) sum += (x / telur);
	return sum;
}

int binser(int target){
	int l = 1, r = pow(2, 60);
	int ret = -1;

	while (l <= r){
		int mid = (l+r)/2;
		if (parcelSum(mid) < target){
			l = mid + 1;
			ret = mid;
		}
		else{
			r = mid-1;
		}
	}
	
	return ret;
}

signed main(){
	nah_id_win;
	cin >> n >> m;
	a.resize(n, 0); for (auto &telur : a) cin >> telur;

	cout << binser(m+1) - binser(m) << "\n";
}