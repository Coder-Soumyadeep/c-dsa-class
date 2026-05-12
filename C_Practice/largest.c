#include<stdio.h>

int main(){
  int a,b;
  printf("Enter the 1 st number : ");
  scanf("%d",&a);
  printf("Enter the 2 nd number : ");
  scanf("%d",&b);
  if (a>b)
  {
   printf("%d is the largest number.",a);
  }
 else if(b>a){
    printf("%d is the largest number.",b);
  }
    else{
    printf("The two value is same.");
  }
  
return 0;
}