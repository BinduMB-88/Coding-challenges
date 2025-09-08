#include <stdio.h>

int main()
{
    int n,i,j;
    int s=5;
    scanf("%d",&n);
    for(int m=1;m<=n;m++)
    {
        for(i=1;i<=5;i++)
       {
        for(j=1;j<i;j++)
        {
            printf(" ");
        }
        
        for(j=1;j<=5;j++)
        {
            printf("*");
        }
        printf("\n");
       }
       for(i=1;i<=5;i++)
    {
        for(j=1;j<s;j++)
        {
            printf(" ");
        }
        
        for(j=1;j<=5;j++)
        {
            printf("*");
        }
        printf("\n");
        s--;
    }
    s=5;
    }
    

    return 0;
}
