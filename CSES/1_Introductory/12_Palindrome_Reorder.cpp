#include <bits/stdc++.h>
#define akuKaya ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
typedef long long ll;
using namespace std;

string s; int n; int middle;
int cnt[27];

void palindrome(int idx){
    for (int i = 0; i < cnt[idx]/2; i++){
        cout << char(idx + 'A');
    }
}

int main(){
    cin >> s;
    int n = s.length();

    for (int i = 0; i < n; i++){
        cnt[s[i] - 'A']++;
    }

    bool odd = n % 2; //also means (do we have another spare middle char in the palindrome)
    for (int i = 0; i < 26; i++){
        if (cnt[i] % 2 != 0){
            if (odd){
                odd = 0;
                middle = i;
                cnt[middle]--;
            }
            else{
                cout << "NO SOLUTION" << "\n";
                return 0;
            }
        }
    }

    for (int i = 0; i < 26; i++){
        palindrome(i);
    }
    if (n % 2 == 1) cout << char(middle+'A');
    for (int i = 26-1; i >= 0; i--){
        palindrome(i);
    }
}