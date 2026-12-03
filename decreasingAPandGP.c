// Display this AP = 100,97,94.... upto all terms which are positive //

// By using maths 
// Firstly we have to find the An = a + (n - 1)d term ( a , d we konw )
// Which is === 103 - 3n 
// Now for positive terms ( 103 - 3n > 0 )
// And n = 34 we have .
// Now simply we will give 33 as input .
// 🧠🧠 Mainly we have to find the no. of terms ( An , n ) which are positive( >0 ) //

       // Without maths //
          //🧠🧠//
  // #include<stdio.h>
  // int main () {
  //   int a = 100 ;
  //   for(int i = 1 ; a > 0 ; i++){
  //       printf("%d " , a );
  //       a = a - 3 ;
  //   }
  // }     


  // GP - 100,50,25.....upto n terms //
  #include<stdio.h>
  int main () {
    int n ; 
    printf("Enter the number:");
    scanf("%d" , &n);
    float a = 100 ;
    for(int i=1 ; i<=n ; i++){
      printf("%.2f " , a);
      a = a * 0.5 ; 
    }
  }