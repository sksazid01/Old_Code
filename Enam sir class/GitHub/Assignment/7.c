#include<stdio.h>
#include<string.h>
int main()
{
    int len,i,j=0;
    char a[999998],b[999998],sum[999999];
    scanf("%s",a);
    scanf("%s",b);
len=strlen(a);

for(i=len-1;i>=0;i--)
{
    sum[i+1]=a[i]+b[i]-'0'+j;
    if(sum[i+1]>'9')
  {
    sum[i+1]=sum[i+1]-10;
    j=1;
  }
else
    j=0;

    if(j==1)
    sum[0]='1';
else
    sum[0]=' ';


    //sum[i-1]=sum[i-1]+sum[i+1]%10;
    //b[i]=sum[i+1]%'0';
}
sum[len+1]='\0';

printf("%s",sum);

return 0;
}
