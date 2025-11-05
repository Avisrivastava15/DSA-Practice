#include<iostream>
using namespace std;

int twoRaiseToPower(int n){

    //Base Case 
    if (n==0){
        return 1;
    }

    int ans =2* twoRaiseToPower(n-1);
    return ans;
}

void countDown(int n){
    
    //Base Case
    if (n==0){
        return ;
    }

    cout<<n<<" ";
    countDown(n-1);
}

int getSum(int arr[],int size){
    if (size==0){
        return 0;
    }
    if (size==1){
        return arr[0];
    }

    int remainingPart=getSum(arr+1,size-1);
    int sum= arr[0]+ remainingPart;
    return sum; 
}

int fact(int n){

    //Base Case
    if (n==0){
        return 1;
    }

    int ans = n*fact(n-1);
    return ans;
}

bool isSorted(int arr[],int size){
    if (size==0 || size==1 ){
        return true;
    }

    if (arr[0]>arr[1]){
        return false;
    }
    else{
        bool remainingPart = isSorted(arr+1,size-1);
        return remainingPart;
    }
}

bool linearSearch(int arr[], int size,int target){
    if (size==0){
        return false;
    }
    if (arr[0]==target){
        return true;
    }
    else{
        bool remainingPart= linearSearch(arr+1,size-1,target);
        return remainingPart;
    }
}

bool binarySearch(int arr1[],int s,int e, int k){
    if (s>e){
        return false;
    }
    int mid=(s+e)/2;

    if (arr1[mid]==k){
        return true;
    }

    if (arr1[mid]<k){
        return binarySearch(arr1,mid+1,e,k);
    }
    else{
        return binarySearch(arr1,s,mid-1,k);
    }
    
}

void reverse(string& str,int i,int j){
    if (i>j){
        return ;
    }
    swap(str[i],str[j]);
    i++;
    j--;
    reverse(str,i,j);
    

}

bool isPalindrome(string str,int s,int e){
    if (s>e){
        return true;
    }

    if (str[s]!=str[e]){
        return false;
    }
    
    return (str,s+1,e-1);
}

int pow(int a,int b){
    if (b==0){
        return 1;
    }
    if (b==1){
        return a;
    }
    int ans=pow(a,b/2);
    if (b%2==0){
        return ans*ans;
    }
    else{
        return a*ans*ans;
    }
}

void bubbleSort(int arr[],int size){
    if (size==0 || size==1){
        return ;
    }
    for (int i=0;i<size-1;i++){
        if (arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }

    bubbleSort(arr,size-1);
}

void merge (int arr[],int s ,int e){
    int mid=(s+e)/2;
    int len1=mid-s+1;
    int len2=e-mid;

    int * first= new int[len1];
    int * second= new int[len2];

    //copy values
    int mainArrayIndex=s;
    for (int i=0;i<len1;i++){
        first[i]=arr[mainArrayIndex++];
    }

    mainArrayIndex=mid+1;
    for (int i=0;i<len2;i++){
        second[i]=arr[mainArrayIndex++];
    }

    //merge 2 sorted arrays
    int index1=0;
    int index2=0;

    mainArrayIndex=s;

    while (index1<len1 && index2<len2){
        if (first[index1]<second[index2]){
            arr[mainArrayIndex++]=first[index1++];
        }
        else{
            arr[mainArrayIndex++]=second[index2++];
        }
    }

    while(index1<len1){
        arr[mainArrayIndex++]=first[index1++];
    }
    while(index2<len2){
        arr[mainArrayIndex++]=second[index2++];
    }

    delete[] first;
    delete[] second;
}

void mergeSort(int arr[], int s , int e){
    int mid=(s+e)/2;
    //base case 
    if (s>=e){
        return ;
    }
    //sort left part
    mergeSort(arr,s,mid);

    //sort right part
    mergeSort(arr,mid+1,e);

    //merge
    merge(arr,s,e);
}


int main()
{
    cout<<"factorial of 5= "<<fact(5)<<endl;

    cout<<"2 raised to power 4 is equal to "<<twoRaiseToPower(4)<<endl;

    cout<<"Count Down fromm 10: ";
    countDown(10);
    cout<<endl;

    int arr[]={2,4,9,9,9};
    cout<<"Sum of all elements in array is "<<getSum(arr,5)<<endl;

    cout<<"Array is sorted: "<<isSorted(arr,5)<<endl;

    cout<<"Is 19 present: "<<linearSearch(arr,5,19)<<endl;

    int arr1[]={2,4,6,10,14,16};
    int size=6;
    int key=10;
    cout<<"Is 91 present: "<<binarySearch(arr1,0,5,91)<<endl;
    cout<<"Is element 6: "<<binarySearch(arr1,0,5,6)<<endl;

    string str="abaaba";
    cout<<"String: "<<str<<endl;
    reverse(str,0,str.size()-1);
    cout<<"String after reversing: "<<str<<endl;

    cout<<"Is string a palindrome: "<<isPalindrome(str,0,str.size()-1)<<endl;

    cout<<"2 raised to power 4 = "<<pow(2,4)<<endl;

    cout<<"Array Before Sorting: ";
    int arr2[]={5,4,3,2,1};
    for (auto i:arr2){
        cout<<i<<" ";
    }cout<<endl;
    cout<<"Array After Recursive Bubble Sort: ";
    bubbleSort(arr2,5);
    for (auto i:arr2){
        cout<<i<<" ";
    }cout<<endl;

    int arr3[]={2,5,1,6,9};
    int n=5;

    cout<<"Array before merge sort: ";
    for (auto i:arr3){
        cout<<i<<" ";
    }cout<<endl;

    mergeSort(arr3,0,n-1);

    cout<<"Array after merge sort: ";
    for (auto i:arr3){
        cout<<i<<" ";
    }cout<<endl;

    return 0;
}