
#include <stdio.h>

int main()
{
    int n = 15;
    int r = 1;
    int mid = (n / 2) + 1;

    while (r <= n){

        int c = 1;

        while (c <= n){
            
            if (c == 1 || c == n ||
                ((r == c || r + c == n + 1) && r >= mid))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }

            c++;
        }

        printf("\n");
        r++;
    }

    return 0;
}
