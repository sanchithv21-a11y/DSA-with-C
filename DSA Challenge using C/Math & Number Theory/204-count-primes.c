#include <stdlib.h>

int countPrimes(int n)
{
    if (n <= 2)
        return 0;

    int count = 0;
    int *isPrime = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++)
    {
        isPrime[i] = 1;
    }

    isPrime[0] = 0;
    isPrime[1] = 0;

    for (int p = 2; p * p < n; p++)
    {
        if (isPrime[p] == 1)
        {
            for (int j = p * p; j < n; j += p)
            {
                isPrime[j] = 0;
            }
        }
    }

    for (int i = 2; i < n; i++)
    {
        if (isPrime[i] == 1)
        {
            count++;
        }
    }

    free(isPrime);

    return count;
}