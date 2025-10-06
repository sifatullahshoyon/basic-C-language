// Write a C program that will take 2 numbers from the user and then print the 2nd number first and then first number. 

#include <stdio.h>

int main() {
    int num1, num2;
    
  // 1st number
    scanf("%d", &num1);
    
   // 2nd number
    scanf("%d", &num2);
    
    printf("%d %d\n", num2, num1);
    
    return 0;
}