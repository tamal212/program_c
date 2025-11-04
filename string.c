#include <stdio.h>
#include <string.h>
/*
int main(){
  char letter[] = "Bangladesh";
/*
  for (int a = 0; a < 11;a++)
  {
      if(letter[a]>=97 && letter[a]<=122 )
      {
        letter[a] = 'A' + (letter[a] - 'a');
      }
  }
  printf("%s", letter);
  return 0;
  */  
/*
  int a = 0;
  while( a < 11)
  {
      if(letter[a]>=97 && letter[a]<=122 )
      {
        letter[a] = 'A' + (letter[a] - 'a');
      }

      a++;
  }
  printf("%s", letter);
  return 0;

}
*/
/*
char* upper_case(char ara[],int length){
  ara;
   for (int a = 0; a < length; a++)
  {
      if(ara[a]>=97 && ara[a]<=122 )
      {
        ara[a] = 'A' + (ara[a] - 'a');
      }
  }
  return ara;
}
int main()
{
  char letter[] = "Bangladesh";
  int length = 11;
  char* c = upper_case(letter,length);

  printf("%s",c);
  return 0;
}
*/

int main(){
  /*
  char a[] = "ardho";
  char b[] = "purno";
  char c[11];
  int i, j;
  for (i = 0 ,j = 0; i < strlen(a); i++,j++){
    c[j] = a[i];
  }
  for ( i = 0; i < strlen(b); i++,j++){
    c[j] = b[i];
  }
  c[j] = '\0';
  printf("%s\n", c);
  return 0;
  */
 char letter[] = "Bangladesh";
   for (int a = 0; a < 11;a++)
  {
      if(letter[a]>=97 && letter[a]<=122 )
      {
        letter[a] = letter[a] - 32;
      }
  }
  printf("%s", letter);
  return 0;
}