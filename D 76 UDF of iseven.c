#include <stdio.h>
int iseven(int n){
if(n%2==0)
    return 1;
else
    return 0;
}

int main(){
int n;
printf("Enter a number: ");
scanf("%d",&n);

if(iseven(n))
    printf("The number is a even number");
else
    printf("The number is an odd number");

return 0;
}
