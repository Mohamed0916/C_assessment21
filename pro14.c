#include <stdio.h>

int main() {
   int a,b,c;
   printf("Enter any no:");
   scanf("%d",&a);
   b=((a/1000)*10)+((a/100)%10);
   c=(((a/10)%10)*10)+(a%10);
   printf("\nResult:%d",b==c);
   return 0;
}
