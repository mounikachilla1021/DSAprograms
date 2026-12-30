#include<stdio.h>

void main()
{
    int n, i;

    printf("Enter size of the array: ");
    scanf("%d",&n);

    int nums[n];

    printf("Enter array elements: ");

    for(i=0; i<=n-1; i++)
    {
        scanf("%d",&nums[i]);
    }

    printf("Even numbers are: ");

    for(i=0; i<=n-1; i++)
    {
        if(nums[i] % 2 == 0)
        {
            printf("%d\t",nums[i]);
        }
    }
}
