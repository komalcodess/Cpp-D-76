#include <stdio.h>
int isMax(int a, int b){
int max;
if(a>b){
        max=a;
    printf("%d is greater than %d",max,b);
    }
else
    printf("%d is greater than %d",b,a);
return max;
}

int main()
{

int a,b;
printf("Enter a number: ");
scanf("%d",&a);
printf("Enter another number: ");
scanf("%d",&b);

isMax(a,b);

    return 0;
}
