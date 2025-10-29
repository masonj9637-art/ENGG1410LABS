#include <stdio.h>
int getMaxMinAvg(){



printf("Enter number of elements: ");
scanf("%d", &x);
int num[x];
printf("Enter %d integers: \n", x);
for(int i=0; i<x; i++){
scanf("%d", &num[i]);
}

for(int  i=0; i<x; i++){
if(num[i]<min){
    min = num[i];
}
if(num[i]>max){
    max = num[i];
}

for(int j=0; j<x; j++){
sum += num[j];  
}
}
int avg = sum / x;
}

int main(){
int x = 0, min = 0, max = 0;
int sum =0;int avg = 0;
    getMaxMinAvg();

printf("Minimum: %d\n", min);
printf("Maximum: %d\n", max);
printf("Average: %d\n", avg);
    return 0;
}