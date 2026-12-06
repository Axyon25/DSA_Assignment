/*A company wants to identify the top 10 most valuable item from a stock by repeatedly picking the item with the highest value. As a software developer you are assigned to implement the ranking functionality using the selection sort.*/

#include<stdio.h>
int main()
{
    int arr[100], size, temp, max;

    printf("Enter the array size...: ");
    scanf("%d", & size);

    printf("Enter the array element...:\n");

    for(int i=0; i<size; i++)
    {
        scanf("%d", & arr[i]);
    }

    for(int i=0; i<size-1; i++)
    {
        max = i;

        for(int pos = i+1; pos<size; pos++)
        {
            if(arr[pos] > arr[max])
            {
                max=pos;
            }
        }

        temp = arr[i];
        arr[i] = arr[max];
        arr[max] = temp;
    }

    printf("Sorted element...:\n");

    int lim;

    if (size < 10)
    {
        lim = size;
    }
    else
    {
        lim = 10;
    }

    for(int i=0; i<lim; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}