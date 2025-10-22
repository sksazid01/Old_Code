#include<stdio.h>
#include<string.h>
int main()
{
    char s[1900];           //parini
    int i,j,ln,ct=0;
    scanf("%[^\n]",s);
    ln=strlen(s);
    //printf("%c\n",s[2]);
    for(i=1;i<ln;i+=3)
    {
        for(j=i+3;j<ln;j+=3)
        {
            if(s[i] == s[j])
            {
                ct++;
                break;
            }
        }
    }
   // printf("%d\n",ln);
   //  printf("%d\n",ct);
     printf("%d",ln/3-ct);
}