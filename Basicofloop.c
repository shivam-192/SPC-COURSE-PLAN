#include<stdio.h>
int main(){
// for(int i =1 ; i<=6 ; i=i+1){  // i=i+1 or i++
//     printf("Hello Ashish \n");
// }


// Print hello world n times . Take n as input from user //
// int n ;
// printf("Enter the value of n:");
// scanf("%d" , &n);
// for(int i=1 ; i<=n ; i++){
//     printf("hello world\n");
// }



//🧠🧠SCOPE OF VARIABLES 🧠🧠//

// int n ;
// printf("Enter the value of n:");
// scanf("%d" , &n);
// for(int i=1 ; i<=n ; i++){
//     printf("hello world\n");
// }
// printf("%d", i);  // this will not work because the i variable is declare in the for loop 
//                  // the variable i will works inside the loop only.




// If we declare it outside the loop the it works //

int n ;
printf("Enter the value of n:");
scanf("%d" , &n);
int i;
for(i=1 ; i<=n ; i++){
    printf("hello world\n");
}
printf("%d" , i );



return 0;

}
// 🧠🧠 Loop ke ander jo bhi daalo vo sab repeat hota hai //
// loop ka repeat hona(Rounds) = ITERATIONS 🧠