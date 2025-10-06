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

void change(char &c){
	if (c >= 'a' && c <= 'z') c -= 'a' - 'A';
	else if (c >= 'A' && c <= 'Z') c += 'a' - 'A';
}

bool lower(char &c){
	return (c >= 'a' && c <= 'z');
}

signed main(){
	thoughtcrime
	string s; cin >> s;
	
	bool flag = 1;
	for (int i = 1; i < s.length(); i++){
		if (lower(s[i])){
			flag = 0;
			break;
		}
	}
	
	if (flag){
		for (int i = 0; i < s.length(); i++){
			change(s[i]);
		}
	}
	
	cout << s << "\n";
}