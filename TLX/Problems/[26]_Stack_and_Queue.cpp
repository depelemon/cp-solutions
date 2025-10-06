#include <cstdio>
#include <string>
using namespace std;

int main() {
  int n;
  scanf("%d\n", &n);
  //take inputs of n (rows of command)

  char push_Pop[1001];
  //push_Pop for reading the command given (push or pop) as string

  int array[1001];
  //our main array for the stack/queue
  
  int cur_Item = 0;
  //for how much items is in the stack/queue currently
  
  for (int i = 0; i < n; i++){
    scanf("%[^\n]\n", push_Pop);
    //reads command in char array
    
    string s = push_Pop;
    //converts array to string 's'

    if (s.c_str() == "push_back"){
      scanf("%d", &array[i]);
      //saves the number to array[i] (our main array)
      
      cur_Item++;
    }
  }
  printf("%d\n", array[0]);
  printf("%d\n", array[1]);
  printf("%d\n", array[cur_Item]);
}