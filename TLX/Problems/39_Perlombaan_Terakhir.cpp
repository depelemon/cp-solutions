#include <bits/stdc++.h>
using namespace std;

char buff[101];

int main(){
    scanf("%s", buff);
    string s = buff;

    int count = 0;

    for (int i = 0; i < s.length(); i++){
        if (s[i] == 'O'){
            count++;
        }
    }

    if (count){
        printf("Ya\n");
    }

    else{
        printf("Tidak\n");
    }
}