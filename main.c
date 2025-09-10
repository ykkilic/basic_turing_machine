#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char memory[256];
    int head = 0;
    int state = 0;
    int steps = 0;
    strcpy(memory, "11111121111112111111_");

    while (1) {
        steps++;
        if (steps > 1000) {
            printf("Makine zaman aşımına uğradı.\n");
            break;
        }

        char *current = &memory[head];
        if (state == 0) {
            if (*current == '1') {
                memory[head] = 'X';
                head++;
                state = 1;
            } else {
                printf("Makine reddetti\n");
                break;
            }
        } else if (state == 1) {
            if (*current == '1') {
                *current = 'X';
                head++;
            } else if (*current == '2') {
                head++;
                state = 2;
            } else if (*current == '_') {
                printf("Makine Kabul Etti \n");
                break;
            } else {
                printf("Makine reddetti\n");
                break;
            }
        } else if (state == 2) {
            if (*current == '1') {
                *current = 'Y';
                head++;
            } else if (*current == '2') {
                head++;
                state = 1;
            } else if (*current == '_') {
                printf("Makine Kabul Etti \n");
                break;
            } else {
                printf("Makine reddetti\n");
                break;
            }
        }
    }
    printf("%s\n", memory);

    return 0;
}