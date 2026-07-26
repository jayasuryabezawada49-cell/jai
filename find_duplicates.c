#include<stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("enter the size\n");
    scanf("%d",&n);
    int *arr=(int*)malloc(n*sizeof(int));
    
    for(int i=0;i<n;i++)
    {
        printf("enter number%d=",i+1);
        scanf("%d",&arr[i]);
    }
        int max=arr[0];

    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    int arr2[max + 1];
    for(int i=0;i<=max;i++)
    {
      arr2[i]=0;
    }
    int size=sizeof(arr2)/sizeof(arr2[0]);
    for(int i=0;i<n;i++)
    {
        arr2[arr[i]]++;
    }
    for(int i=0;i<size;i++)
    {
        if(arr2[i]!=0)
        {
            if(arr2[i]>1)
            {
            printf("duplicate=%d and count =%d\n",i,arr2[i]);
            }
        }
    }
    free(arr);
    
}
