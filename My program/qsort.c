#include<stdio.h>
#include<string.h>
#include<stdlib.h>

//int compValue (const void *a,const void *b)
//{
//    const int *aa=a;
//    const int *bb=b;
//    return *aa-*bb;
//}
//
int compStr(const void *a,const void *b)
{
   return strcmp(a,b);
}








struct std
{
    char name[20];
    int age;
    long long  reg ;
};
  struct std ss[]= { {"Sazid",20,27}, {"Mustahid",21,21},{"Badhon",22,30}};



int compStructure(const void *a,const void *b)
{
    const struct std *aa=a;
    const  struct std *bb=b;
    return aa->reg  - bb->reg;
}

int main()
{

//!    int a[]= {2,5,1,3,7,4,2};
//    int n=7;
//    qsort(a,n,sizeof(int),compValue);       ///stdlib.h er moddhe qsort() function ace;;;;
//    for(int i=0; i<n; i++)
//        printf("%d%c ",a[i],",\n"[i==n-1]);
//



   //char s[][30]= {"Sazid","Muztahid","Khalid","Apurbo","Sk","Badhon"};

   char s[][30]={"Cabul","Abul","Dabul","Babul"};

   int ct=sizeof(s)/30;
   qsort(s,ct,30,compStr);

   for(int i=0; i<ct; i++)
       printf("%s %c ",s[i],",\n"[i==ct-1]);





    // int size=sizeof(ss)/sizeof(struct std);     ///s[0];
    // // int size= 3;   
    // qsort(ss,size,sizeof(struct std),compStructure);

    // for(int i=0; i<3; i++)
    //     printf("%s , %d , %lld\n", ss[i].name,ss[i].age,ss[i].reg);


    return 0;
}
