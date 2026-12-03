// #include<stdio.h>
// int main() {
//     int n ;
//     printf("Enter the number:");
//     scanf("%d", &n);
//     for(int i =1 ; i<=n ; i++){
//         printf("%d\n" , i);
//     }
//     return 0;




  // even number from 1 to 50 //

    #include<stdio.h>
int main(){
    
    for(int i=0 ; i<=50 ;i++){
       if(i%2==0){       // for ODD numbers  (i%2!=0) //
        printf("%d\n" , i );
       }
    }
    
    return 0;
}
