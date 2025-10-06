#include <bits/stdc++.h>
#define ll long long
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int arr[200005];

void fill(){
    int sum = 0;
    for (int i = 1; i <= 200000; i++){
        int j = i;
        while (j){
            sum += j % 10;
            j /= 10;
        }
        arr[i] = sum;
    }
}

int main(){
    akuKaya
    fill();

    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << arr[n] << "\n";
    }
}