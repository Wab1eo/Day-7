#include <stdio.h>
#define NMAX 10

int input(int *a, int *check);
void output(int *a, int *check);
void sort(int *a);

int main()
{
    int data[NMAX];
    int check = 1;
    input(data, &check);
    if (check == 1){
        sort(data);
    }
    output(data, &check);

    return 0;
}

int input(int *a, int *check)
{
    for(int *p = a; p - a < NMAX; p++)
    {
        if (scanf("%d", p) != 1) {
            *check = 0;
        }
    }
    if (getchar() != '\n'){
        *check = 0;
    }
    return *check;
}

void output(int *a, int *check)
{
    if (*check == 1){
        for (int *p = a; p - a < NMAX; p++) {
            printf("%d ", *p);
        }
        printf("\n");
    }
    else {
        printf("n/a\n");
    }
}

void sort(int *a)
{
    for (int *i = a; i < NMAX + a; i++) {
        for (int *j = a; j < NMAX + a - 1; j++) {
            if (*j > *(j + 1)) {
                int temp = *j;
                *j = *(j + 1);
                *(j + 1) = temp;
            }
        }
    }
}