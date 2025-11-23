#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main (){
long long previous_wheat_sum=0,total=0;
printf("This is a math program which calculates the sum up to 64th power of 2");
for (int i=1;i<=64;i++){
    previous_wheat_sum = (long long)pow(2,i);
    total += previous_wheat_sum;
}
printf("The sum up to 64th power of 2 is %lld",total);
return 0;
}
