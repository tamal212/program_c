#include <stdio.h>

/*
* ONE: in first steps we declare function;
double area(int n)
{
  double pi = 3.1416;
  double area = n * n * pi;
  return area;
}
  int main(){
  int a = 4;
  double c;

  c = area(a);
  printf("%0.2lf", c);
  return 0;
}
*/
/*
* TWO: in the lust we declare function;
double area(int n);
int main(){
  int a = 4;
  double c;

  c = area(a);
  printf("%0.2lf", c);
  return 0;
}
double area(int n){
  double pi = 3.1416;
  double area = n * n * pi;
  return area;
}
*/
/* 
* THREE : by useing void
void area(int n ,double *result)
{
 
   double pi = 3.1416;
  *result = n * n * pi;
}
int main(){
  int a = 4;
  double c;
  area(a,&c);
  
  printf(" %0.2lf", c);
  return 0;
}
*/
/*
 double pi = 3.14; 
  void area()
{
  pi = 3.1416;
  return;
}
int main(){ 
  printf("%lf", pi);
  area();
    printf("%lf", pi);
  return 0;
}
*/
/*
int a = 2;
void area() { 
 a = 5; 
     return ;     
}

int main() {
  
    printf("%d\n", a);

    area(); 

    printf("%d\n", a); 
}
    */
/*
void sum(int a , int b , int *c) {

  *c = a + b;
  return;
}

int main() {
  int a = 3;
  int b = 12;
  int c;

  sum(a, b, &c);
   printf("%d\n", c); 
  return 0;
}
  */
 double area(int n)
{
  double pi = 3.1416;
  return ( n * n * pi);
}
  int main(){
  int a = 4;
  double c;

  c = area(a);
  printf("%0.2lf", c);
  return 0;
}