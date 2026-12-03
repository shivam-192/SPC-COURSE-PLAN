//🧠🧠 find the total no. of pair in the array whose sum is equal to the given value x ;
// #include<stdio.h>
// int main (){
//     int n;
//     printf("Enter the size of array-->");
//     scanf("%d", &n);
//     int arr[n];
//     for(int i=0 ; i<=n-1  ; i++){
//         scanf("%d",&arr[i]); 
//     }
//     int x;
//     printf("Enter the given number-->");
//     scanf("%d",&x);


// int count = 0 ;
//     for(int i=0 ; i<=n-1 ; i++){
//         for(int j = i+1 ; j<=n-1 ; j++){
//            int sum = arr[i]+arr[j];
//            if(sum==x){
//             count++;
        
//             printf("(%d,%d)",arr[i],arr[j]);
//            }else{
//             count==count ;
//            }
//         }
//     }
//     printf("\n Total pair-->%d", count );
//     return 0 ;
// }



// same question bas abb triplests hai .
#include<stdio.h>
int main (){
    int n;
    printf("Enter the size of array-->");
    scanf("%d", &n);
    int arr[n];
    for(int i=0 ; i<=n-1  ; i++){
        scanf("%d",&arr[i]); 
    }
    int x;
    printf("Enter the given number-->");
    scanf("%d",&x);


int count = 0 ;
    for(int i=0 ; i<=n-1 ; i++){
        for(int j = i+1 ; j<=n-1 ; j++){
            for(int m=j+1 ; m<n-1 ; m++){
           int sum = arr[i]+arr[j]+arr[m];
           if(sum==x){
            count++;
        
            printf("(%d,%d,%d)",arr[i],arr[j],arr[m]);
           }else{
            count==count ;
           }
        }
    }
    }
    printf("\n Total pair-->%d", count );
    return 0 ;
}
