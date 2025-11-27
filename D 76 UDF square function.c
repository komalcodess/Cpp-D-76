#include <stdio.h>
int sq(int n){
int square= n*n;
return square;
}

int main()
{
int n;
printf("Enter a number: ");
scanf("%d",&n);
printf("The square of the number is: %d",sq(n));

    return 0;
}
