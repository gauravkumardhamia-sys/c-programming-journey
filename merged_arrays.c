

#include <stdio.h>
#include <conio.h>

int main() 
{
int a[5],b[5],c[10];
    int i;
printf("enter 5 numbers for array 1 \n");
    for(i=0;i<5;i++)
        {
            scanf("%d",&a[i]);
        }
    printf("enter 5 numbers for array 2 \n");
        for (i=0;i<5;i++)
        {
            scanf("%d",&b[i]);
        }
    printf("merged array is\t");
       for (i=0;i<5;i++)
        {
            c[i]=a[i];
        printf("%d,",c[i]);
        }
    for (i=0;i<5;i++)
        {
            c[i]=b[i];
            printf("%d,",c[i]);
  
            }
    return 0;
}