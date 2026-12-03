\\Search an Element and Count Its Occurrences
#include <stdio.h>

int main()
{
    int arr[100], n, key, count = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &key);

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == key)
        {
            count++;
        }
    }

    printf("Occurrences = %d", count);

    return 0;
}
