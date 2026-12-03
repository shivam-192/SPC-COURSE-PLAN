// find diff of even and odd index .
#include<stdio.h>
int main (){
    int n;
    printf("Enter the size of array-->");
    scanf("%d", &n);
    int arr[n];
    for(int i=0 ; i<=n-1  ; i++){
        scanf("%d",&arr[i]); 
    }
    int even = 0 ;
    int odd = 0 ;
    for(int i= 0 ; i<=n-1 ; i++){
        if(i%2!=0){
            odd= odd+arr[i];
        }else{
            even = even +arr[i];
        }
    }
    int diff;
    if(even>odd){
        diff = even - odd ;

    }else {
        diff= odd - even ;
    }
    printf("%d", diff);
}