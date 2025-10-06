#include <bits/stdc++.h>
using namespace std;
#define int long long
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0)
#define pb push_back
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()

//keknya simulate semua kemungkinan permutasi dari "OSN" memungkinkan sih
//soalnya 3! = 6 jadi worst case dia O(6*N)

int n;
string s;

int simulate(string subseq){
	//string cb = "";
	int len = 0;
	for (int i = 0; i < n; i++){
		if (s[i] != subseq[len%3]) continue;
		len++;
		//cb += s[i];
	}
	//cout << cb << " dbg doang\n";
	return len;
}

signed main(){
	nah_id_win;
	vector<string> p;
	p.pb("OSN"); p.pb("ONS");
	p.pb("SNO"); p.pb("SON");
	p.pb("NSO"); p.pb("NOS");
	
	cin >> s;
	n = s.length();
	
	int ans = 0;
	for (int i = 0; i < p.size(); i++){
		ans = max(ans, simulate(p[i]));
	}
	
	cout << ((ans < 3)? -1 : ans) << "\n";
}