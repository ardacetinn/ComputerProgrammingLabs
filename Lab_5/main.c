#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <time.h>

int main()
{
    uint8_t dice1, dice2, sum;
    time_t t;
    srand(time(&t));
    while(1){
        dice1 = rand()%6+1;
        dice2 = rand()%6+1;
        printf("Dice1:%u\n",dice1);
        printf("Dice2:%u\n",dice2);
        sum = dice1 + dice2;
        if(sum<7){
            printf("You lost\n");
        }else if(sum>=7 && sum<11){
            printf("you won\n");
        }else{
            printf("Plase roll again\n");
        continue;
        }
        break;
    }

    return 0;
}
