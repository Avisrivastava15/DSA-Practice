#include<iostream>
using namespace std;

void func(int a,int b){
    a++;
    b++;
    cout<<a<<" "<<b<<endl;
}

inline int getMax(int& a,int& b){
    return a>b?a:b;
}

 //here start is a default variable whose value if not passed in function will be considered 0 by default
void print(int arr[],int size,int start=0){
    for (int i=start;i<size;i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}

int main()
{
    int a=1, b=2;
    func(a,b);

    int ans=getMax(a,b);
    cout<<ans<<endl;;

    a+=3;
    b+=1;

    ans=getMax(a,b);
    cout<<ans<<endl;

    int arr[]={1,2,3,4,5,6,7,8,9,10};
    int size=10;
    print(arr,size);
    print(arr,size,5);
    
    return 0;
}


