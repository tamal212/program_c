#include <stdio.h>
int main(){
  /*
  int ara[] = {12, 45, 3, 2, 7, 45, 67, 45};
  int ara2[8];
  int  b, c;
  int i = 0;
  
  for (b = 0; b < 8;b++){
    int d = 70;
    int found = 0;
    for (c = 0; c < 8; c++)
    {
      if (d > ara[c] && ara[c] > i) 
      {
        d = ara[c];
        found = 1;
      } 
    }  
    if(found){
        ara2[b] = d;
        i = d;
        printf("%d\n", ara2[b]);
    }
  }
     return 0;
  

  

 int ara[] = {12, 45, 3, 2, 7, 45, 67, 45};
    int ara2[8];
    int i, j;
    int prev = -1;

    for (i = 0; i < 8; i++) {
        int min = 999;
        for (j = 0; j < 8; j++) {
            if (ara[j] < min && ara[j] > prev) {
                min = ara[j];
            }
        }
        ara2[i] = min;
        prev = min;
        printf("%d\n", ara2[i]);
    }
    return 0;
*/
/*
  int numbers[5];
  int a;
  for (a = 0; a < 5;a++){
    scanf("%d", &numbers[a]);
  }
   for (a = 0; a < 5;a++){
    printf("%d ", numbers[a]);
  }
  return 0;
  */
 /*
  int numbers[] = {1, 3, 4, 5, 7, 8, 10, 25};
  int low_ind, high_ind, midIndex ;
  low_ind = 0;
  high_ind = 7;
  int num = 10;
  while(low_ind <= high_ind)
  {
    midIndex = (low_ind + high_ind) / 2;
    if(num == numbers[midIndex]){
      break;
    }
    if(num < midIndex){
      high_ind = midIndex - 1;
    }else{
      low_ind = midIndex + 1;
    }
    
  }

  if(low_ind > high_ind)
  {
    printf("%d The number is not founded",num);
  }
  else{
    printf(" %d", midIndex);
  }
  return 0;
  */
  char ara[] = {'c','h', 'n','d', 'r', 'i', 'm', 'a'};
  
    printf("%s", ara);
  
  return 0;
}
