#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

int arr[200005];

int check(int l, int r, int val){ //val = X
    if (r-l < 0){ 
        return 0; //base case, if array consist of only one element
    }

    else{
        if (arr[l] == val && arr[r] == val){// X...X
            return check(l+1, r-1, val);
        }
        else if (arr[l] == val){//X...Y
            return check(l+1, r, val);
        }
        else if (arr[r] == val){//Y...X
            return check(l, r-1, val);
        }
        else{//Y...Y
            return r-l + 1;
        }
    }
}

void solve(){
    int n; cin >> n;
    for (int i = 0; i < n; i++) cin >> arr[i];
    if (arr[0] == arr[n-1]){
        cout << check(1, n-2, arr[0]) << "\n";
    }
    else{
        cout << min(check(1, n-1, arr[0]), check(0, n-2, arr[n-1])) << "\n";
    }
}

int main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}
