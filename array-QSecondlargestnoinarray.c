#include<stdio.h>
#include<limits.h>
int main(){
    int n ;
    printf("Size of array-->");
    scanf("%d", &n);
    int arr[n];
     
    for(int i = 0 ;  i<=n-1 ; i++){
        scanf("%d", &arr[i]);
    }
    int max = INT_MIN ; 
    int Smax= INT_MIN ;
    for(int i = 0 ; i<=n-1 ; i++){    
        if(max < arr[i]){
            max = arr[i];
        }else {
            max = max ;
        }

    }
    // max aagya 
    for(int i = 0 ; i<=n-1 ; i++){    
        if( arr[i]!=max && Smax<arr[i]){  // ########
            Smax = arr[i];
        }else {
            Smax = Smax ;
        }

    }

    printf("%d", Smax );
}