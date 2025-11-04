#include <stdio.h>
#include <math.h>

int ara[40];
int size = 40;
void print_area(){
  int i;
  for (i = 2; i < size;i++){
    printf("%4d", ara[i]);
  }
  printf("\n");
    for (i = 2; i < size;i++){
    printf("-----");
  }
  printf("\n");
   for (i = 2; i < size;i++){
    printf("%4d", ara[i]);
  }
  printf("\n\n\n");
}
 void is_prime(){
   int a,b;
   for ( a = 2; a < size;a++){
     ara[a] = 1;
   }
   int root = sqrt(size);
   for ( b = 2; b <= root;b++){
    if(ara[b]==1){
      for (a = b * b; a < size; a += b) {
        ara[a] = 0;
      }
    }
   }
 }
int main(){

  is_prime();
    int num = 13;
  if(ara[num]==1){
    printf(" prime");
  }else{
    printf(" non");
  }
  return 0;
}