#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int n, arr[10], combin[10];

bool ans(int a, int b){
    if (b == n){
        for (int i = 0; i < n; i++){
            if (combin[i] != arr[i]) return false;
        }
        return true;
    }
    else{
        bool con1, con2, con3;

        combin[a] += 3;
        con1 = ((b == n-1)? ans(a+1, a+2):ans(a, b+1));
        combin[a] -= 3;

        combin[b] += 3;
        con2 = ((b == n-1)? ans(a+1, a+2):ans(a, b+1));
        combin[b] -= 3;

        combin[a]++; combin[b]++;
        con3 = ((b == n-1)? ans(a+1, a+2):ans(a, b+1));
        combin[a]--; combin[b]--;

        return (con1 || con2 || con3);
    }
}

void solve(){
    cin >> n;
    
    int sum = 0;
    for (int i = 0; i < n; i++){
        cin >> arr[i];
        sum += arr[i];
    }

    int match = (n * (n-1)) / 2;
    if ((sum > match * 3) || (sum < match * 2)){
        cout << "NO" << endl;
        return;
    }

    if (ans(0, 1)) cout << "YES" << endl;
    else cout << "NO" << endl;
    return;
}

int main(){
    akuKaya

    int t;
    cin >> t;

    while (t--){
        solve();
    }
}