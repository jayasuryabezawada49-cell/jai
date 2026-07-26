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
    int position=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            
            if(arr[i]==arr[j])
            {
                printf("printing first repeating element=%d\n",arr[i]);
                position=1;
                return 0;
                
            }
        }
    }
    if(position==0)
    {
        printf("no elemnt");
    }
  free(arr);
}
