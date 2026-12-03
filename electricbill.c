#include<stdio.h>
int main (){
    // Write a C program that takes the number of units consumed and calculates the bill assuming: Charge per unit = ₹6 Fixed charge = ₹100 //

    
    // charge per unit = 6 and fixed charge = 100 //
    int unit_consumed , total_bill ;
    scanf("%d" , &unit_consumed);                   // total_bill= charge per unit bill + fixed charge //
     total_bill =  unit_consumed*6+100  ;            // total_bill = (unit_consumed * 6) + 100 // 
     printf("%d", total_bill);
     return 0;
}