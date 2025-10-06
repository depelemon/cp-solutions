#include <bits/stdc++.h>
using namespace std;
char buff[101];

int main(){
    scanf("%s", buff);
    string s = buff;

    string us = "_";
    
    if ((s.find(us) != -1)){
        while ((s.find(us) != -1)){
            s[s.find(us) + 1] -= 'a' - 'A';
            s.erase(s.find(us), 1);
        }
    }

    else{
        for (int i = 0; i < s.length(); i++){
            if (s[i] < '_'){
                s[i] += 'a' - 'A';
                s.insert(i, us);
            }
        }
    }
    printf("%s", s.c_str());
}