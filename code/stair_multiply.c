/*#include <stdio.h>
int main()
{
    int n;

    scanf("%d",&n);

    long long multiply=n;
    while(n>1)
    {
        printf("%d*",n);
        n--;
        multiply*=n;
    }
    printf("1= %lld\n", multiply);
    return 0;
}*/
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    long long multiply=n;
    for(multiply=n;n>1;n--)
    {
        printf("%d*",n);
        multiply*=n;
    }
    printf("1= %lld\n", multiply);
    return 0;
}