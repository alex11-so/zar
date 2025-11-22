#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
        srand(time(NULL));
        int zar1 = rand() % 6 + 1;
        int zar2 = rand() % 6 + 1;

        if (zar1 + zar2 == 12) {
                printf("Dau cu zaru %d %d ca mine nu se mai naste\n", zar1, zar2);
        } else if (zar1 + zar2 == 11) {
                printf("Dau cu zaru %d %d n-am nevoie de servici\n", zar1, zar2);
        } else {
                printf("Dau cu zaru %d %d\n", zar1, zar2);
        }
        return 0;
}
