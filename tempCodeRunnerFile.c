
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int h, m, s;

    printf("Set the time (HH MM SS): ");
    scanf("%d %d %d", &h, &m, &s);

    // Correct validation for a 12-hour clock
    if(h < 1 || h > 12){ printf("ERROR!\n"); return 0; }
    if(m < 0 || m >= 60){ printf("ERROR!\n"); return 0; }
    if(s < 0 || s >= 60){ printf("ERROR!\n"); return 0; }

    while(1)
    {
        system("clear"); // use "cls" on Windows

        printf("Time Clock:\n");
        printf("%02d:%02d:%02d\n", h, m, s);

        sleep(1);
        s++;

        if(s >= 60) { s = 0; m++; }
        if(m >= 60) { m = 0; h++; }
        if(h > 12)  { h = 1; }
    }

    return 0;
}
