#include <bits/stdc++.h>
using namespace std;

char buff[101];

bool not_palindrome(string s, int i){
    if (s.length() / 2 <= i){
        return 0;
    }
    else{
        if (s[(s.length() - i - 1)] != s[i]){
            return 1;
        }
        return 0 + not_palindrome(s, i+1);
    }
}

int main(){
    scanf("%s", buff);
    string s = buff;
    
    if (not_palindrome(s, 0)){
        printf("BUKAN\n");
    }
    else{
        printf("YA\n");
    }
}

