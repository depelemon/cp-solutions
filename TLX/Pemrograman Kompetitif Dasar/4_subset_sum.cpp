#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;

int arr[20];
int n, k;

bool solve(int idx, int sum){
    if (idx > n-1){
        if (sum == k){
            return true;
        }
        else{
            return false;
        }
    }

    return solve(idx+1, sum + arr[idx]) || solve(idx+1, sum);
}

bool op_solve(int idx, int sum){
    if (idx > n-1){
        if (sum == k){
            return true;
        }
        else{
            return false;
        }
    }

    if (sum > k){
        return false;
    }

    return solve(idx+1, sum + arr[idx]) || solve(idx+1, sum);
}

int main(){
    akuKaya
    
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> arr[i];

    solve(0, 0)? cout << "YA" << endl : cout << "TIDAK" << endl;
    op_solve(0, 0)? cout << "YA" << endl : cout << "TIDAK" << endl;
}