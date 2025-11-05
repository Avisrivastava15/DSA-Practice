#include<iostream>
using namespace std;
int main()
{
    /*
    char ch='q';
    cout<<sizeof(ch)<<endl;

    char* c= &ch;
    cout<<sizeof(c)<<endl;
    
    char* a= new char;     //Dynamic memorty allocation
    cin>>a;
    cout<<"Enter any character: ";
    cout<<"Character entered: "<<a<<endl;


    //Creating array using dynamic memory allocation
    int * arr= new int[5];

    */ 

   int n;
   cout<<"Enter size of array ";
   cin>>n;
   int * arr = new int [n];

    cout<<"Enter elements ";
   for (int i=0;i<n;i++){
    cin>>arr[i];
   }

    cout<<"Array: ";
   for (int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }cout<<endl; 

    return 0;
}