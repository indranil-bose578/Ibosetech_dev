//*W.C.P Print fibonacci numbers upto n.

#include <stdio.h>
int main()
{
    int n, i=1, a=0, b=1, s;
    printf("Enter the n terms: ");
    scanf("%d", &n);
    while(i<=n)
    {
        printf("%d ", a);
        s=a+b;
        a=b;
        b=s;
        i++;
    }

    return 0;
}
