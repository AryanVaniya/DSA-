#include<bits/stdc++.h>
using namespace std;

//vector is one type of array. it is dynamicaly change.

void printvec(vector<int>v)
{
    for(int i=0;i<v.size();++i)
    {
        cout<<v[i];
    }
    cout<<endl;
}
// int main()
// {
//     int a;
//     cout<<"enter number you want to create vector"<<endl;
//     cin>>a;
//     vector<vector<int>> v;
//     for(int i=0;i<a;++i)
//     {
//         int x;
//         cout<<"enter number you want to add 2element"<<endl;
//         cin>>x;
//         vector<int>temp;
//         for(int j=0;j<x;++j)
//         {
//             int s;
//             cout<<"enter element"<<endl;
//             cin>>s;
//             temp.push_back(s);
//         }
//         v.push_back(temp);
//     }
//     for(int i=0;i<a;++i)
//     {
//          printvec(v[i]);
//     }
   
// }
