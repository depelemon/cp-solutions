#include <bits/stdc++.h>
using namespace std;

char buff[105];

int main(){
	scanf("%s", buff);
    string s = buff;

    int o_sum = 0;
    bool rec = false;

    for (int i = 0; i < s.length(); i++){
        if (s[i] == 'O'){
            if (o_sum < 1){
                o_sum++;
                rec = true;
            }
            else{
                rec = false;
                break;
            }
        }
    }
    
    if (rec){
        printf("Ya\n");
    }
    else{
        printf("Tidak\n");
    }
}