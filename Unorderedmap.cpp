#include<bits/stdc++.h>
using namespace std;
// void print(unordered_map<int , string> &m)
// {
//     for(auto &pr:m)
//     {
//         cout<<pr.first<<" "<<pr.second<<endl;
//     }
// }
int main()
{
    // unordered_map<int,string> m;
    unordered_map<string,int>m;
    int n;
    cin>>n;
    for(int i=0;i<n;++i)
    {
        string s;
        cout<<i;
        cin>>s;
        m[s]++;
    }
    int q;
    cin>>q;
    while(q--)
    {
        string s;
        cin>>s;
        cout<<m[s]<<endl;
    }

    //it stores data in unordered way
    //values stores in hash tabe
    //time complexity is o(1)  
    // m[1] = "asd";
    // m.insert({2,"qwe"});
    //  m.insert({3,"ddd"});
    //   m.insert({4,"sss"});
    //    m.insert({5,"aaa"});
    //    print(m);


}