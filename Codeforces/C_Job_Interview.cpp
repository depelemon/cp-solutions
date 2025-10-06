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

void solve(){
	//cout << "tc----------\n";
	int n, m; cin >> n >> m;
	vector<int> a(n+m+1), b(n+m+1);
	vector<int> inA(n+m+1), inB(n+m+1);
	for (auto &x : a) cin >> x;
	for (auto &x : b) cin >> x;
	
	int scoreProg = 0, scoreTest = 0;
	int canProg = -1, canTest = -1;
	int cntProg = 0, cntTest = 0;
	for (int i = 0; i < n+m; ++i){
		//should be programmer
		if (a[i] > b[i]){
			if (cntProg < n){
				cntProg++;
				scoreProg += a[i];
				inA[i] = 1;
			}
			else{
				cntTest++;
				scoreTest += b[i];
				inB[i] = 1;
				if (canProg == -1) canProg = i;
			}
		}
		
		//should be tester
		if (a[i] < b[i]){
			if (cntTest < m){
				cntTest++;
				scoreTest += b[i];
				inB[i] = 1;
			}
			else{
				cntProg++;
				scoreProg += a[i];
				inA[i] = 1;
				if (canTest == -1) canTest = i;
			}
		}
	}
	
	if (canProg == -1) canProg = n+m;
	if (canTest == -1) canTest = n+m;
	
	//cout << canProg << " " << canTest << " CANPROGCANTEST\n";
	
	for (int i = 0; i < n+m; i++){
		int curScoreProg = scoreProg, curScoreTest = scoreTest;
		
		if (inA[i]){
			curScoreProg -= a[i];
			curScoreProg += a[canProg];
			if (canProg != n+m){
				curScoreTest -= b[canProg];
				curScoreTest += b[n+m];
			}
		}
		
		if (inB[i]){
			curScoreTest -= b[i];
			curScoreTest += b[canTest];
			if (canTest != n+m){
				curScoreProg -= a[canTest];
				curScoreProg += a[n+m];
			}
		}
		
		cout << curScoreProg + curScoreTest << " ";
	}
	
	cout << scoreProg + scoreTest << "\n";
}

signed main(){
	thoughtcrime
	int t; cin >> t;
	while (t--){
		solve();
	}
}