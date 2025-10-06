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
	vector<int> a(n); for (auto &x : a) cin >> x;
	
	int l = -1, r = -1;
	for (int i = 0; i < n-1; i++){
		if (a[i] <= a[i+1]) continue;
		else{
			l = i, r = i+1;
			while ((r+1 < n) && a[r] > a[r+1]) r++;
			reverse(a.begin()+l, a.begin()+r+1);
			break;
		}
	}
	
	if (is_sorted(all(a))){
		cout << "yes\n";
		cout << (l == -1? 1 : l+1) << " ";
		cout << (r == -1? 1 : r+1) << "\n";
	}
	else{
		cout << "no\n";
	}
}