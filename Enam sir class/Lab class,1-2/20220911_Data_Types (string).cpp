#include<iostream>
#include<string>
using namespace std;

int main()
{
    string s, ss;
    bool b = true;
         b = false;

    int64_t xy;
    size_t x=2; //! typedef unsigned long long size_t
    long double xd; //! sizeof(xd)=16

    cout<<"b="<< b << '\n';
    cout <<"x="<< x << '\n';

    cout << "sizeof(xd)="<<sizeof(xd) << '\n';

    s = "Hello Omuk";
    s[3] = '\0';
    cout<< s <<" Length: " << s.size() << '\n';
    cout<<"Hello Omuk === "<<s<<endl<<endl;

    s = "He want to say, \"" +s+ "\\";
    s+=s;
    cout<<"--->"<<s<<"<---"<<endl;
    
    ss = "North Bengal";
    ss = "South"+ss.substr(5,4); //!  "South Ben"   '.'ss[5] --> 4 ta character
    
    /*
    __pos – Index of first character (default 0).
    __n – Number of characters in substring (default remainder).
    */

    ss="Sazid <---->";
    ss.replace(0,5,"SsssssS"); 
    /*
      __pos – Index of first character to replace.
      __n1 – Number of characters to be replaced.
      __s – C string to insert.
    */

    // replace in ss string between 0 to 5 index.

    cout<< "ss="<<ss << '\n';  //! SsssssS <---->
    return 0;
}
