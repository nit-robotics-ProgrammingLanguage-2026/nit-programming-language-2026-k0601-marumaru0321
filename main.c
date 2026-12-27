#include <stdio.h>

int main(void)
{
    int n;
    int loop = 0;
    long long int goukei = 0;
    scanf("%d", &n);
    for(int loop = 0; loop < n; loop++)
    {
        goukei += loop + 1;
    }
    if(n < 0)
    {
        printf("NG\n");
    }
    else
    {
        printf("%lld\n", goukei);
    }
    /* TODO: n が負なら NG、そうでなければ 1+2+...+n を for 文で計算して表示 */
    return 0;
}
