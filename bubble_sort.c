#include <stdio.h>

int main()
{
    int n, i, j, temp;
    int age[100];

    printf("Enter the number of ages: ");
    scanf("%d", &n);

    printf("Enter %d ages:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &age[i]);
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(age[j] < age[j + 1])
            {
                temp = age[j];
                age[j] = age[j + 1];
                age[j + 1] = temp;
            }
        }
    }

    printf("Ages in descending order:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", age[i]);
    }

    return 0;
}
