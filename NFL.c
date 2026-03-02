//NFL PROBLEM 1
#include <stdio.h>

int main()
{
    int score;

    printf("Enter 0 or 1 to STOP\n");

    while (1)
    {
        printf("Enter the NFL score: ");
        scanf("%d", &score);

        if (score <= 1)
        {
            printf("Program stopped.\n");
            break;
        }

        printf("\nScoring combinations for %d points:\n\n", score);

        int x = 0;   // FOR 8 points
        while (x * 8 <= score)
        {
            int y = 0;   // FOR 7 points
            while (x*8 + y*7 <= score)
            {
                int z = 0;   // FOR 6 points
                while (x*8 + y*7 + z*6 <= score)
                {
                    int p = 0;   // FOR 3 points
                    while (x*8 + y*7 + z*6 + p*3 <= score)
                    {
                        int current = x*8 + y*7 + z*6 + p*3;
                        int remaining = score - current;

                        if (remaining % 2 == 0)
                        {
                            int s = remaining / 2;   // FOR 2 points

                            printf("%d TD+2pt, %d TD+FG, %d TD, %d FG, %d Safety\n",
                                   x, y, z, p, s);
                        }

                        p++;
                    }
                    z++;
                }
                y++;
            }
            x++;
        }

        printf("\n");
    }

    return 0;
}