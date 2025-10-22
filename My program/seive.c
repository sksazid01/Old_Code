#include<stdio.h>
#include<math.h>
void seive(long long);
 long long prime[100000],siv[100000],ct;
int main()
{
    long long mx;
    printf("Enter Your Prime Factorization Limit   ");
    scanf("%lld",&mx);
    seive(mx+1);

 for(int i=0;i<ct;i++)
 printf("%d= %lld%c\n",i+1,siv[i],"  "[i==mx-1]);

}


void seive(long long SZ)
{
    int limit=sqrt(SZ+1);
    for(int i=3;i<=limit;i+=2)

        if(!prime[i])

            for(int j=i*i;j<SZ;j+=i+i)

                prime[j]=1;



  siv[ct++]=2;
   for(int i=3;i<SZ;i+=2)
    if(prime[i]==0)
    siv[ct++]=i;
}

                ///Sk

//int i,j,max,a[50000],ct;
//int main()
//{
//scanf("%d",&max);
//  int cross_lim=sqrt(max+1);
//    for(i=3;i<=cross_lim;i+=2){
//        for(j=i+1;j<=max;j++){
//            if(j%i==0)
//                a[j]=1;
//        }}                                                                //My Code hare;;;;;;;;;;;
//        for(i=3;i<=max;i+=2){
//                if(a[i] == 0){
//            printf("%d\n",i);
//            ct++;
//        }
//    }
//              printf("Total Prime=%d",ct);
//
// return 0;}



           ///Enam Sir

//
//#define SZ 1000
//
//int cnt, primes[SZ], siv[SZ];
//
//void seive()   /// Ai function er moddhe jodi kico declear kori taile seta main function a disapear hoye jabe,,ex:limit;
//{
//    /// limit ta globalli declear korle,,oitar value ami main function a use korte partam
//    int limit = sqrt(SZ+1);
//    for (int i = 3; i<=limit; i+=2) /// i*i <= SZ likha jeto,,,but i*i costly operation
//        if(!siv[i])      ///siv[i]==0     same jinish
//            for (int j = i*i; j<SZ; j+=i+i) ///  2*i aita costly operation,,,,so i+i use kora  better  ,,9, !12 ,15, !18,,,,,,, (odd er squre always odd;;;)
//                siv[j]=1;                           /// j=j+i+i korar korar karon,,i=3 hole,,i+i=6,,ata even,,so ata check kora lagbe na,,
//
//    primes[cnt++] = 2;
//    for (int i = 3; i<SZ; i+=2)
//        if(!siv[i]) primes[cnt++] = i;
//    return;
//}
//
//int main()
//{
//    seive();
//    char s[] = ",\n";
//    printf("Number of Generated Primes = %d\n", cnt);
//    for (int i = 0; i<cnt; i++)
////        printf("%d%c", primes[i], s[i==cnt-1]); ///avabe korle age s[] string declear korte hbe
//        printf("%d%c", primes[i], ",\n" [i==cnt-1]); /// ",\n" akta string,,,i==cnt-1 false hole 0 return korbe,,tkn oi string er 0 th index(,) access korbe
//
//    return 0;
//}
