#include <bits/stdc++.h>
using namespace std;
char buff[101];

int main(){
    scanf("%s", buff);
    string s = buff;

    for (int i = 0; i < s.length(); i++){
        if (s[i] < 'a'){
            s[i] += 32;
        }

        else if (s[i] >= 'a'){
            s[i] -= 32;
        }
    }

    printf("%s", s.c_str());
}