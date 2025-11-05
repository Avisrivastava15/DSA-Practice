#include <bits/stdc++.h>
using namespace std;
int main()
{
    //creation
    unordered_map <string,int> m;

    //insertion
    //1
    pair <string,int> p = make_pair("babbar",3);
    m.insert(p);

    //2
    pair <string,int> p2 ("love",2);
    m.insert(p2);

    //3
    m["mera"]=1;
    m["mera"]=2;

    //searching
    cout<<m["mera"]<<endl;
    cout<<m.at("babbar")<<endl;
    cout<<m["unknown"]<<endl;    //this returns the value stored in map and if not present generates an error of out of range
    cout<<m.at("unknown")<<endl;  //this creates an entry in map with corresponding to 0

    //size
    cout<<m.size()<<endl;

    //to check presence
    cout<<m.count("bro")<<endl;
    cout<<m.count("babbar")<<endl;

    //erase
    m.erase("love");
    cout<<m.size()<<endl;

    //iterator
    for (auto it=m.begin();it!=m.end();it++){
        cout<<it->first<<" "<<it->second<<endl;
    }cout<<endl;

    unordered_map <string,int> :: iterator i=m.begin();
    while (i!=m.end()){
        cout<<i->first<<" "<<i->second<<endl;
        i++;
    }cout<<endl;

    return 0;
}