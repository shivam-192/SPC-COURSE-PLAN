#include<stdio.h>
int main (){
//  Write a C program that takes the price of a product and quantity, then calculates the 
//  total price including 18% GST. Formula: Subtotal = Price × Quantity GST = 18% of Subtotal 
//   Amount = Subtotal + GST 
float price , quantity  , subtotal , gst , final_amount ;
scanf("%f %f" , &price  , &quantity);
subtotal = price * quantity ;
gst= subtotal*18 /100 ;
final_amount = subtotal + gst ;
printf("fianlamount=%.2f\n gst=%.2f\n  subtotal=%.2f" , final_amount , gst ,subtotal);
return 0;
}