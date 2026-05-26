#include<stdio.h>


int max(int i,int j,int k,int l,int m,int n,int o);

int main()
{
    
    int a,b,c,d,e,f,g,h;
    printf("请输入七个数字\n");
    scanf("%d %d %d %d %d %d %d",&a,&b,&c,&d,&e,&f,&g);
    h = max(a,b,c,d,e,f,g);
    printf("Max Number is:%d\n",h);

    return 0;

}



int max(int i,int j,int k,int l,int m,int n,int o)
{
    int p;
    if(i>j)p = i;
    else   p = j;

    if(k>p)p = k;
    if(l>p)p = l;
    if(m>p)p = m;
    if(n>p)p = n;
    if(o>p)p = o;

    return p;

}