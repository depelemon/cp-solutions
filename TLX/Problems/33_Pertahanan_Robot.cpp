#include <bits/stdc++.h>
using namespace std;
char buff[101];

int main(){
    int x = 0, y = 0;
    scanf("%s", buff);
    string s = buff;

    for (int i = 0; i < s.length(); i++){
        if (s[i] == 'L'){
            x--;
        }

        if (s[i] == 'R'){
            x++;
        }

        if (s[i] == 'D'){
            y--;
        }

        if (s[i] == 'U'){
            y++;
        }
    }

    printf("%d %d\n", x, y);
}

