#include <stdio.h>
int main() {
    int Minutes;
    int Hours;
    int MinutesLeft;


    printf("Enter Number of Minutes: \n");
    scanf("%i", &Minutes);
    Hours = Minutes / 60;
    MinutesLeft = (Minutes - (Hours*60)) % 60;

if (MinutesLeft <= 7) {
MinutesLeft = 0;
}
else if (MinutesLeft > 7 && MinutesLeft <= 22) {
    MinutesLeft = 15;
}
else if (MinutesLeft > 22 && MinutesLeft <= 37) {
    MinutesLeft = 30;
}
else if (MinutesLeft > 37 && MinutesLeft <= 52) {
    MinutesLeft = 45;
}
else if (MinutesLeft > 52 && MinutesLeft <= 60) {
   Minutes = 0 ;
    Hours++;
}
    printf("Time is %i hours and %i minutes \n", Hours, MinutesLeft);

    return 0;
}