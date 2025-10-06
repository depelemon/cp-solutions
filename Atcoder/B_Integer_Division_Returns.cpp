#include <bits/stdc++.h>
#define nah_id_win ios_base::sync_with_stdio(0); cin.tie(0);
#define f_open freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
//typedef long long ll;
#define int long long
#define pb push_back
#define fi first
#define se second
using namespace std;
 
signed main(){
    nah_id_win
    int n; cin >> n;
    
    if (n==0){
        cout << 0 << "\n";
    }
    else if (n % 10 == 0){
        cout << n/10 << "\n";
    }
    else if (n > 0){
        cout << n/10 + 1 << "\n";
    }
    else{
        cout << n/10 << "\n";
    }
}