#include <cstdio>
/*
FLOWCHART OF THIS PROGRAM:
1) scans n, the number of integer inputs

2) an array (arr[1001]) is made empty (all of the integers are set to 0)

3) for each input, the corresponding places in array will be added by 1, example:

	input:	  
	6
	1 3 2 4 1 4
   
	array: 
	[0] [2] [1] [1] [2] {0] [0] [0] ... [0]
 
4) then a "for" loop will compare every element in array and take the right-most element with the biggest number.
*/

int main(){
  int n, num, arr[1001]={};
  scanf("%d\n", &n);
  
  for (int i = 1; i <= n; i++){
    scanf("%d", &num);
    arr[num]++;
  }

  int modes, freq = 0;
  for (int j = 1; j <= 1000; j++){
    if (arr[j] >= freq){
      freq = arr[j];
      modes = j;
    }
  }
  printf("%d\n", modes);
}