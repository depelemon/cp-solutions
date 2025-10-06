#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

void solve(){
    int n; cin >> n;
    string s; char com;

    if (n <= 28){//aaX
        n -= 3;
        com = n + 'a';
        s = "aa" + string(1, com); 
    }

    else if (n <= 53){//aXz
        n -= 2;
        com = n-26 + 'a';
        s = "a" + string(1, com) + "z"; 
    }
    else{//Xzz
        n--;
        com = n-26-26 + 'a';
        s = string(1, com) + "zz"; 
    }

    cout << s << "\n";
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}
