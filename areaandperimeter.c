#include<stdio.h>
int main (){
  // RECTANGLE
  int l , b , area , perimeter;
  scanf("%d %d" , &l , &b );
  area=l*b;
  printf("area is :%d\n", area);
  perimeter=2*(l+b);
  printf("perimeter is :%d" , perimeter);
  return 0;

}