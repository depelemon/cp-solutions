#include <bits/stdc++.h>
using namespace std;
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define pb push_back
#define pob pop_back
#define pf push_front
#define pof pop_front

int main(){
    akuKaya
    deque<int> dq;
    int n; cin >> n;
    for (int i = 0; i < n; i++){
        int elem; string s; cin >> s;
        if(s == "push_front"){
            cin >> elem;
            dq.pf(elem);
        }
        else if(s == "push_back"){
            cin >> elem;
            dq.pb(elem);
        }
        else if(s == "pop_front"){
            dq.pof();
        } 
        else if(s == "pop_back"){
            dq.pob();
        } 
    }

    for (int i = 0; i < dq.size(); i++){
        cout << dq[i] << endl;
    } 
}
