#include <stdio.h>
int main(int argc, const char * argv[]) {
    int d, fine;
    printf("enter the number of days = ");
    scanf("%d",&d);
    if (d>0 && d<=5){
        fine = d*2;
        printf( "rupees %d",fine);
    }
    if (d>5 && d<=10){
        fine = 10 + ((d-5)*4);
        printf("rupees %d", fine);
    }
    if (d>10 && d<=30){
        fine = 20 + ((d-10)*6);
        printf("rupees %d",fine);
    }
    if (d>30){
        printf("membership cancelled ");
    }
    return 0;
}
