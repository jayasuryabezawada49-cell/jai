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
    int x=10;
  int position=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            
            if(arr[i]+arr[j]==x)
            {
               printf("arr[%d]+arr[%d]=%d",i,j,x);

		break;
            }
        }
    }
   if(position==0)
   {
   	printf("no elements\n");
  }
  free(arr);
}
