#include<bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> s;
    int num;
    cin>>num;
    for(int i=0;i<num;i++)
    {
        int k;
        cout<<"enter number:"<<i<<" ";
        cin>>k;
        s.push(k);
    }
    while(!s.empty())
    {
        cout<<s.top()<<" ";
        s.pop();
    }
    
}