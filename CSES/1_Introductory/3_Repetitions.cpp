#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
using namespace std;
 
int main(){
    akuKaya
    string s; cin >> s;
    int ans = 0, temp = 1; char prev_char = s[0];
    int l = s.length();
    for (int i = 1; i < l; i++){
        if (prev_char == s[i]){
            temp++;
        }
        else{
            ans = max(ans, temp); temp = 1;
        }
        prev_char = s[i];
    }
    ans = max(ans, temp);
    cout << ans;
}