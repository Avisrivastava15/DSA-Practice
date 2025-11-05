#include<iostream>
using namespace std;

#include <array>
#include <vector>
#include <deque>
#include <list>
#include <stack>
#include <queue>
#include <set>
#include <map>
#include <algorithm>

int main()
{
    //array
    array <int ,4> a={1,2,3,4};
    int size=a.size();
    for (int i=0;i<size;i++){
        cout<<a[i]<<endl;
    }

    cout<<"Element at index 2 -> "<<a.at(2)<<endl;
    cout<<"Empty or not ->"<<a.empty()<<endl;

    cout<<"First element ->"<<a.front()<<endl;
    cout<<"Last element ->"<<a.back()<<endl;
cout<<endl<<endl;
    //vector 
    vector <int> v;
    cout<<"Capacity-> "<<v.capacity()<<endl;
    v.push_back(1);
    cout<<"Capacity-> "<<v.capacity()<<endl;
    v.push_back(2);
    v.push_back(3);
    cout<<"Capacity-> "<<v.capacity()<<endl;
    cout<<"Size-> "<<v.size()<<endl;

    cout<<"Element at index 2 -> "<<v.at(2)<<endl;

    cout<<"First element ->"<<v.front()<<endl;
    cout<<"Last element ->"<<v.back()<<endl;

    for (int i:v){
        cout<<i<<" ";
    }cout<<endl;

    v.pop_back();

    for (int i:v){
        cout<<i<<" ";
    }cout<<endl;

    //copying elements of one vector to another 
    vector <int> w(v);
    for (int i:w ){
        cout << i<<" ";
    }cout <<endl;

    v.clear();
cout<<endl<<endl;
    
    //Deque
    deque <int> d;
    d.push_back(1);
    d.push_front(2);
    
    for (int i:d){
        cout<<i<<" ";
    }cout<<endl;

    d.pop_back();
    d.push_back(1);

    cout<<"Element at index 1->"<<d.at(1)<<endl;

    cout<<"First element ->"<<d.front()<<endl;
    cout<<"Last element ->"<<d.back()<<endl;

    cout<<"Empty or not ->"<<d.empty()<<endl;
    
    cout<<"Size->"<<d.size()<<endl;

    d.erase(d.begin(),d.begin()+1);

    for (int i:d){
        cout<<i<<" ";
    }cout<<endl;

cout<<endl<<endl;

    //List
    list <int> l;

    l.push_back(1);
    l.push_front(2);

    for (int i:l){
        cout<<i<<" ";
    }cout<<endl;

    l.erase(l.begin());
    cout<<"After erase"<<endl;

    for (int i:l){
        cout<<i<<" ";
    }cout<<endl;

    cout<<"size->"<<l.size()<<endl;
cout<<endl<<endl;

    //Stack
    stack <string> s;
    s.push("love");
    s.push("babbar");
    s.push("kumar");

    cout<<"top element->"<<s.top()<<endl;

    s.pop();

    cout<<"top element->"<<s.top()<<endl;

    cout<<"size of stack ->"<<s.size()<<endl;

    cout<<"Empty or not->"<<s.empty()<<endl;

cout<<endl<<endl;

    //Queue
    queue <string> q;
    q.push("love");
    q.push("babbar");
    q.push("kumar");

    cout<<"First element "<<q.front()<<endl;
    q.pop();
    cout<<"First element "<<q.front()<<endl;

    cout<<"Size-> "<<q.size()<<endl;
cout<<endl<<endl;

    //Priority queue

    //max heap
    priority_queue<int> maxi;

    //min heap
    priority_queue<int ,vector<int>, greater<int> > mini;

    maxi.push(1);
    maxi.push(3);
    maxi.push(2);
    maxi.push(0);

    int n=maxi.size();

    for (int i=0;i<n;i++){
        cout<<maxi.top()<<" ";
        maxi.pop();
    }cout<<endl;

    mini.push(1);
    mini.push(3);
    mini.push(2);
    mini.push(0);

    int z=mini.size();

    for (int i=0;i<z;i++){
        cout<<mini.top()<<" ";
        mini.pop();
    }cout<<endl;

    cout<<"Check empty->"<<mini.empty()<<endl;
cout<<endl<<endl;

    //Set
    set<int> st;
    st.insert(5);
    st.insert(5);
    st.insert(5); 
    st.insert(6);
    st.insert(1);
    st.insert(0);

    for (auto i:st){
        cout<<i<<" ";
    }cout<<endl;

    st.erase(st.begin());

    for (auto i:st){
        cout<<i<<" ";
    }cout<<endl;

    cout<<"5 is present or not ->"<<st.count(5)<<endl;
    cout<<"-5 is present or not ->"<<st.count(-5)<<endl;

    set<int> :: iterator itr=st.find(5);
    for (auto it= itr;it!=st.end();it++){
        cout<<*it<<" ";
    }cout<<endl;
cout<<endl<<endl;

    //Map
    map <int,string> m;
    
    m[1]="love";
    m[2]="babbar";
    m[13]="kumar";

    for (auto i:m){
        cout<<i.first<<" -> "<<i.second<<endl;
    }cout<<endl;

    m.insert({5,"Bheem"});

    for (auto i:m){
        cout<<i.first<<" -> "<<i.second<<endl;
    }cout<<endl;

    cout<<"is 13 present ->"<<m.count(13)<<endl;

    m.erase(1);

    for (auto i:m){
        cout<<i.first<<" -> "<<i.second<<endl;
    }cout<<endl;

    auto it=m.find(5);
    for(auto i=it;i!=m.end();i++){
        cout<<(*i).first<<endl;
    }
cout<<endl<<endl;

    //Algorithm
    vector <int> ve;
    ve.push_back(1);
    ve.push_back(3);
    ve.push_back(6);
    ve.push_back(7);
    cout<<"Finding 6-> "<<binary_search(ve.begin(),ve.end(),6)<<endl;

    int a1=3;
    int b=5;
    cout<<"max->"<<max(a1,b);
    cout<<"min ->"<<min(a1,b)<<endl;

    string abcd="abcd";
    reverse(abcd.begin(),abcd.end());
    cout<<"string ->"<<abcd<<endl;
    return 0;
}