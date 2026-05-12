#include<stdio.h>

int main(){
  int a;
  printf("Enter the digit to print the multiplication table : ");
  scanf("%d",&a);
  for(int i=1;i<=10;i++){
    printf("%d\n",a*i);
  }
return 0;
}