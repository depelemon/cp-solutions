#include <bits/stdc++.h>
using namespace std;

char buff1[1005];
char buff2[1005];

int main(){
    scanf("%s", buff1);
    scanf("%s", buff2);

    string a = buff1;
    string b = buff2;


    bool ans = false;

    if (a.length() != b.length()+1){
        printf("Wah, tidak bisa :(");
    }

    else{
        for (int i = 0; i < a.length(); i++){
            string temp = a;
            temp.erase(i, 1);

            if (temp == b){
                ans = true;
                break;
            }
        }

        if (ans){
            printf("Tentu saja bisa!\n");
        }
        else{
            printf("Wah, tidak bisa :(");
        }
    }   
}