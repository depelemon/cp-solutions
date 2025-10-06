#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;
 
int main(){
    akuKaya
    int n; cin >> n;
 
    if (n == 1) cout << "1" << "\n";
    
    if (n > 3){
        string even = "", odd = "";
        for (int i = 1; i <= n; i++){
            if (i % 2) odd += to_string(i) + " "; //2, 4, 6, ...
            else even += to_string(i) + " "; //1, 3, 5, ...
        }
        cout << even << odd << "\n";
 
    }
 
    else{
        cout << "NO SOLUTION" << "\n";
    }
}
