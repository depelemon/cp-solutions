#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

void solve(){
    int n; cin >> n;
    string arr[n+5];

    for (int i = 0; i < n; i++){
        string s; cin >> s;
        arr[i] = s;
    }

    //for (int i = 0; i < n; i++){
    //    cout << arr[i] << "\n";
    //}
    
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n; j++){
            if (arr[i][j] == '1'){
                if (arr[i] == arr[i+1]) cout << "SQUARE" << "\n";
                else cout << "TRIANGLE" << "\n";
                return;
            }
        }
    }
}

int main(){
    akuKaya
    int t; cin >> t;
    while(t--){
        solve();
    }
}