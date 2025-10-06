#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

vector<string> grayCode(int n){
    // base case
    if (n == 0){
        return {"0"};
    }
    
    if (n <= 1){
        return {"0", "1"};
    } 
    
    vector<string> recurAns = grayCode(n-1); // gray codes of n-1 bits
    vector<string> nowAns; //gray codes of n bits

    // first half
    for (int i = 0; i < recurAns.size(); i++){
        string s = recurAns[i];
        nowAns.push_back("0" + s);
    }

    //second half
    for (int i = recurAns.size() - 1; i >= 0; i--){
        string s = recurAns[i];
        nowAns.push_back("1" + s);
    }

    return nowAns;
}

int main(){
    akuKaya
    int n; cin >> n;
    vector<string> ans = grayCode(n);
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << "\n";
    }
    return 0;
}
