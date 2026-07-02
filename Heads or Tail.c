#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int heads = 0;
    int tails = 0;
    char name[50];

    srand(time(NULL));

    printf("Who are you?\n");
    scanf("%49s", name);
    printf("Hello, %s!\n", name);

    printf("Tossing a coin...\n");

    for (int i = 0; i < 3; i++) {
        int coin = rand() % 2;  // 0 or 1

        if (coin == 0) {
            printf("Round %d: Heads\n", i + 1);
            heads++;
        } else {
            printf("Round %d: Tails\n", i + 1);
            tails++;
        }
    }

    printf("Heads: %d,", heads);
    printf("Tails: %d\n", tails);

    if(heads > tails){
        printf("You won!\n");
    } else {
        printf("You lost!\n");
    }

    return 0;
}