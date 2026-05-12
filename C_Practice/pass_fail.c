#include<stdio.h>

int main(){
  int marks;
  printf("Enter the marks of the student (0-100) : ");
  scanf("%d",&marks);
  if(marks>=90 && marks<=100){
    printf("Fail");
  }else if (marks>=80 && marks<=90){
    printf("Grade A");
  }else if (marks>=70 && marks<=80){
    printf("Grade B");
  }else if (marks>=60 && marks<=70){
    printf("Grade C");
  }else if (marks>=40 && marks<=60){
    printf("Grade D");
  }else if (marks<40){
    printf("Grade Fail");
  }
return 0;
}