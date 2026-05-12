#include<stdio.h>

struct pf_manage{
 char name[50];
 float salary; 
};


int main(){
    struct pf_manage s[3];
    for(int i=0;i<3;i++){

        printf("Enter name : ");
        scanf("%s",&s[i].name);
    
        printf("Enter salary of the employee : ");
        scanf("%f",&s[i].salary);
    }

      for(int i = 0; i < 3; i++) {

        float pf = 0;

        printf("\nEmployee %d\n", i + 1);
        printf("Name    : %s\n", s[i].name);
        printf("Salary  : %.2f\n", s[i].salary);

        if(s[i].salary > 10000) {

            pf = s[i].salary * 0.05;

            printf("PF (5%%) : %.2f\n", pf);
            printf("Final Salary : %.2f\n",
                   s[i].salary - pf);
        }

        else if(s[i].salary < 5000) {
            printf("Mediclaim Added\n");
        }

        else {
            printf("No Extra Benefits\n");
        }
    }
return 0;
}