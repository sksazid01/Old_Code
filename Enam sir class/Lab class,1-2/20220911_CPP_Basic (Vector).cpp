#include<iostream>
#include<vector>
using namespace std;

int main()
{
    int x, y;
    vector<int>v;
//    cin >> x >>y;
//    cout << "x = " << x <<", y = " << y << '\n';
    v.push_back(15);
    v.push_back(92);
    v.push_back(-2);
    cout << "Size after pushing 3 elements = " << v.size() << '\n';
    v.push_back(21);
    cout << "Size after pushing 4 elements = " << v.size() << '\n';
    v.push_back(121);

    for (int i = 0; i<v.size(); i++)
        cout << v[i] << ",\n"[i==v.size()-1];
cout<<"------------"<<endl;
//vector<int>::iterator=auto
    for (auto xy:v)
        cout << xy << "\n";
cout<<"------------"<<endl;

    for (auto &xx:v)
        cout << xx << "\n";
cout<<"------------"<<endl;

    cout <<"Print via iterator\n";
    for(vector<int>::iterator it = v.begin(); it!=v.end(); it++)
        cout << *it << '\n';
cout<<"------------"<<endl;

    for(auto it = v.begin(); it!=v.end(); it++)
     //vector<int>::iterator=auto
        cout << *it << '\n';


    return 0;
}
