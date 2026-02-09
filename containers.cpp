#include<bits/stdc++.h>
using namespace std;

int main()
{
    //iterators in c++:
    vector<int> v = {2,3,4,5,6,7,6,5};
    for(int i=0;i<v.size();++i)
   {  cout<<v[i]<<" ";
   }
   cout<<endl;
//    vector<int>::iterator it = v.begin();
   // we can write auto it = v.begin in loop instead of 
   //writing vector<int>::iterator it = v.begin(); 
   for(auto it = v.begin();it != v.end();++it)
   {
   cout<<(*it)<<" ";
   }
   cout<<endl;

   vector<pair<int , int>> v_p = {{1,2},{3,4},{5,6}};
   //we can write auto in loop insted of pair<int,int>: 
   for(pair<int,int>&value:v_p)
   {
    cout<<value.first<<" "<<value.second<<" "<<endl;
   }
   cout<<endl;
// range base loops:
for(int value : v)
{
    cout<<value<<" ";
}
cout<<endl;
}
