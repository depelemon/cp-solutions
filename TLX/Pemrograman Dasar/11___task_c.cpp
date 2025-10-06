#include <bits/stdc++.h>
using namespace std;

char buff[105];

int main(){
    scanf("%s", buff);
    string s = buff;

    int k;
    scanf("%d", &k);

    for (int i = 0; i < s.length(); i++){
        s[i] = (((s[i] + k) - 'a') % 26) + 'a';
    }

    printf("%s", s.c_str());
}