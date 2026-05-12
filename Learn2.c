# include <stdio.h>

int main()
{
    int max(int x,int y,int z,int t);
    int a,b,c,d,e;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e = max(a,b,c,d);

    printf("the max number is:%d\n",e);

}

int max(int x,int y,int z,int t)
{
    int w,u,r;
    if(x>y)w = x;
    else w = y;
    if(z>t)u = z;
    else u = t;

    if(w>u)r = w;
    else r = u;


    return(r);

}