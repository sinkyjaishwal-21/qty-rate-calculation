// input quantity and rate, then calculate total amount condition 1. amount >=5000 rebate=8%, 2. amount >=4000<5000 rebate=5%, 3. amount <=4000 rebate=2%, then calculate net payment.
#include<stdio.h>
int main()
{
    int qty,rt,tot,rb,np;
    printf("enter quantity:");
    scanf("%d",&qty);
    printf("enter rate:");
    scanf("%d",&rt);
    tot=qty*rt;
    if(tot>=5000)
    {
        rb=tot*8/100;
    }
    else if(tot>=4000 && tot<5000)
    {
        rb=tot*5/100;
    }
    else
    {
        rb=tot*2/100;
    }
    np=tot-rb;
    {
        printf("\ntotal amount:%d",tot);
        printf("\nrebate:%d",rb);
        printf("\nnet payment:%d",np);
    }
    return 0;
}