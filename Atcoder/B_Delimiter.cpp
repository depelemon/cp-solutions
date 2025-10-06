#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;

signed main(){
    nah_id_win
    vector <int> a;

    bool con = 1;
    while(con){
        int x; cin >> x;
        if (x == 0) con = 0;
        a.pb(x);
    }

    for (int i = a.size()-1; i >= 0; i--){
        cout << a[i] << "\n";
    }
}
