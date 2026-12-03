//Write a C program to calculate the distance between two points (x1, y1) and (x2, y2). //
#include<stdio.h>
#include<math.h>
int main () {
    float x1 , x2, y1, y2 , Dis;
    scanf("%f %f %f %f" , &x1 , &x2 , &y1 , &y2);
    Dis=sqrt(pow((x2 - x1), 2) + pow((y2-y1), 2));  //   dis=sqrt((x2-x1)*(x2-x1)  + (y2-y1)*(y2-y1))
    printf("%.2f" , Dis);
    return 0;

}