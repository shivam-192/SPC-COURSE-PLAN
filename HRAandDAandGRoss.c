#include<stdio.h>
int main (){
   // Write a C program that takes basic salary and calculates gross salary using the following components: 
   //HRA = 20% of Basic Salary DA  = 10% of Basic Salary Gross Salary = Basic + HRA + DA 

   
    float hra , da , groos , salary ;
    scanf("%f" , &salary);
    hra = salary *20 /100 ;
    da = salary *10 /100;
    groos= hra + da + salary ;
    printf("hra =%.2f\n da =%.2f\n  groos=%.2f" , hra , da, groos);
    return 0;
}