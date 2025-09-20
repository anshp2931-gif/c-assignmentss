#include <stdio.h>
int main()
{
    int a,i,j,b;
    printf("Enter the number: ");
    scanf("%d",&a);
    b=64+a;
    for(i=65;i<=b;i++){
        for(j=65;j<=i;j++){
            printf("%c",j);
        }
        printf("\n");
    }
    return 0;
}

