#include <cstdio>

int main() {
  int a, b, c, k;
  scanf("%d %d %d %d\n", &a, &b, &c, &k);
  
  for (int i = 2; i>0; i--){
    //using buble sort
    if (k == 0){
      //if descending
      if (a < b){
        //if a smaller than b
        int hold_a = a;
        a = b;
        b = hold_a;
        //swaps the object a and b
      }
      if (b < c){
        //if the current b is smaller than c
        int hold_b = b;
        b = c;
        c = hold_b;
        //swaps the object b and c
      }
    }

    if (k == 1){
      //if ascending
    
      if (a > b){
        //if a bigger than b
        int hold_a = a;
        a = b;
        b = hold_a;
        //swaps the object a and b
      }
      if (b > c){
        //if the current b is bigger than c
        int hold_b = b;
        b = c;
        c = hold_b;
        //swaps the object b and c
      }
    }
  }

  printf("%d %d %d\n", a, b, c);
  //prints the correct order of a, b, c
  
}
//there should be a better way to write bubble sort algo but this is what i did lol
//does anyone even read these