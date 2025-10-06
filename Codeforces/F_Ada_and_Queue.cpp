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
#define all(x) (x).begin(), (x).end()
using namespace std;
const int MOD = 1e9 + 7;

void with_this_treasure_i_summon(string name){
	freopen((name + ".in").c_str(), "r", stdin); 
	freopen((name + ".out").c_str(), "w", stdout);
}

deque <int> dq;
bool rev;

void back(){
	if (dq.empty()){
		cout << "No job for Ada?\n"; return;
	}
	
	if (rev){
		cout << dq[0] << "\n";
		dq.pof();
	}
	else{
		cout << dq[dq.size()-1] << "\n";
		dq.pob();
	}
}

void front(){
	if (dq.empty()){
		cout << "No job for Ada?\n"; return;
	}
	
	if (rev){
		cout << dq[dq.size()-1] << "\n";
		dq.pob();
	}
	else{
		cout << dq[0] << "\n";
		dq.pof();
	}
}

void pushback(int n){
	if (rev) dq.pf(n);
	else dq.pb(n);
}

void pushfront(int n){
	if (rev) dq.pb(n);
	else dq.pf(n);
}

signed main(){
	nah_id_win;
	int q; cin >> q;
    while(q--){
        string com; cin >> com;
        if (com == "back"){
            back();
        }
        else if (com == "front"){
            front();
        }
        else if (com == "reverse"){
            if (rev) rev = 0;
            else rev = 1;
        }
        else if (com == "push_back"){
        	int n; cin >> n;
        	pushback(n);
        }
        else if (com == "toFront"){
        	int n; cin >> n;
        	pushfront(n);
        }
    }
}
