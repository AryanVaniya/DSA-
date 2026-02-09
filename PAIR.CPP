#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    vector<int>v;
    int n;
    // cout<<"enter no of vector element : ";
    cin>>n;
    for(int i=0;i<n;++i)
    {
        int m;
        // cout<<"enter element : ";
        cin>>m;
        v.push_back(m);
    } 
    // for(int i=0;i<v.size();i++)
    // { 
    //     cout<<v[i]<<endl;
    // }
    int a;
    // cout<<"enter position to erase : ";
    cin>>a;
     v.erase(v.begin()+(a-1));
    //  for(int i=0;i<v.size();i++)
    // { 
    //     cout<<v[i]<<endl;
    // }
     int s,q;
    // cout<<"enter position to erase : ";
     cin>>s>>q;
     
     v.erase(v.begin()+(s-1) , v.begin()+(q-1));
      cout<<v.size()<<endl;
    for(int i=0;i<v.size();i++)
    { 
       cout<<v[i]<<" ";
    }
    cout<<endl;

     return 0;
}