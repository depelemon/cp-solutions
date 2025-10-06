#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

int arr[200005];

void solve(){
    int n; cin >> n;

    int sum = 0;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
        sum += arr[i];
    }
    int val = sum / n;

    int spare = 0;
    for(int i = 0; i < n; i++){
        if (arr[i] < val){
            int diff = val-arr[i];
            if (spare < diff){
                cout << "NO" << "\n";
                return;
            }
            else{
                spare -= diff;
            }
        }
        else{
            spare += arr[i] - val;
            //arr[i] -= arr[i] - val;
        }
    }
    cout << "YES" << "\n";
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}
