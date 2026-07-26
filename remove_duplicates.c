#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("enter the size");
    scanf("%d",&n);
    int *arr=(int*)malloc(n*sizeof(int));
    if(arr==NULL)
    {
        printf("memory not allocated");
        return 1;
    }
    for(int i=0;i<n;i++)
    {
        printf("enter %d data",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                for(int k=j;j<k;k++)
                {
                    arr[j]=arr[j+1];
                }
                n--;
		j--;
            }
        }
    }
	printf("printing data after removing elmnts\n");
    for(int i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
     free(arr);
}
