#include <bits/stdc++.h>
using namespace std;

char buff[1001];

int main(){
    int n;
    scanf("%d", &n);
    scanf("%s", buff);
    string s = buff;
    string password = "";
    int ast_count = 0;

    for (int i = 0; i < n; i++){
        if (s[i] == '*'){
            ast_count++;
        }
        else if (ast_count % 2 == 0){
            password += s[i];
        }
    }

    printf("%s\n", password.c_str());
}