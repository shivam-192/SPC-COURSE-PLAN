#include<stdio.h>
int main (){
    int n ;
    printf("Enter the year :");
    scanf("%d" , &n );
    (n%400==0)?printf("1"):
    (n%4==0 && n%100!=0)?printf("1"):printf("0");
    return 0 ;


}