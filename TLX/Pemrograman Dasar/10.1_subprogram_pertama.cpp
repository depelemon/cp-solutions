#include <bits/stdc++.h>
using namespace std;

char buff[1001];
string msg;

//sub prog
void read_Msg() {
  scanf("%s\n", buff);
  msg = buff;
}

//main prog
int main() {
  read_Msg();
  printf("Message: %s", msg.c_str());
}