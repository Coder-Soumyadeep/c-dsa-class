#include<stdio.h>
 
struct student{
    int id;
    char name[50];
    float marks;
};

int main(){
    struct student s[3];
    
    for(int i=0;i<3;i++){
        printf("Enter ID : ");
        scanf("%d",&s[i].id);

        printf("Enter name : ");
        scanf("%s",&s[i].name);
    
        printf("Enter marks : ");
        scanf("%f",&s[i].marks);
    }
    for (int i=0;i<3;i++){
        printf("Student ID : %d \n",s[i].id);
        printf("Student ID : %s \n",s[i].name);
        printf("Student ID : %f \n",s[i].marks);
    }
  
return 0;
}