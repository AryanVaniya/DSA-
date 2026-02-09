// map is datastructure who stores key value pairs
#include<bits/stdc++.h>
using namespace std;

void print_map(map<int , string>&m)
{
    for(auto &pr:m)
    {
        cout<<pr.first<<" "<<pr.second<<endl;
    }
}
int main()
{
    map<int,string>m;
    m[1] = "asd"; // time comolexity O(log(n)) , time complexity also depends on key. 
    //if key is a string then time complexity is (s.size()*log(n)).
    m[2] = "qwe";
    m.insert({3,"aaa"});
    map<int , string>::iterator it;
    // //map store values in sorted order
    //value stores in trees
    // for(it = m.begin();it!=m.end();++it)
    // {
    //     cout<<(*it).first<<" "<<(*it).second<<endl;
    // }
    // //print map wtihout usinf iterator
    // for(auto &pr:m)
    // {
    //     cout<<pr.first<<" "<<pr.second<<endl;
    // }

}