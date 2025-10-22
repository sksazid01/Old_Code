#include<iostream>
#include<map>
#include<cstdio>
using namespace std;

map<string,int>country;

int main()
{
   FILE *in = fopen("20220911_world_population.csv", "r+");
   char line[1000];
   int pop;
   while(!feof(in))
   {
       fscanf(in,"%*d,%[^,],%d,%*s", line, &pop);
       country[line] = pop;
  //   cout << line <<":" << pop << '\n';
   }
    int q;
    cin >> q;
    string cntry="Bangladesh";
    printf("Our country is %s\n", cntry.c_str());
    for (int i = 0; i<q; i++)
    {
        cin >> cntry;
        cout << "Population of " <<cntry<<" is " << country[cntry] << '\n';
    }


    fclose(in);

    return 0;
}
