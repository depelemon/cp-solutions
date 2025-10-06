#include <bits/stdc++.h>
using namespace std;

char buff[101];

int main(){
    int n;
    scanf("%d", &n);

    for (int i = 0; i <= n; i++){
        scanf("%c", &buff[i]);
    }

    string s = buff;
    
    s.erase(unique(s.begin(), s.end()), s.end());

    printf("%s", s.c_str());
}