#include <iostream>
#include <algorithm>
#include <iterator>
#include <vector>
using namespace std;

void merge(int *arr ,int st,int end){
    int mid =st+(end-st)/2;
    int len1=mid+1-st;
    int len2=end-mid;
    int *first=new int[len1];

    int *second =new int[len2];

    int k=st;
    for (int i = 0; i < len1; i++)
    {
        first[i]=arr[k++];
    }
    int j=mid+1;
    for (int i = 0; i < len2; i++)
    {
        second[i]=arr[j++];
    }

    //merge 2 sorted array
    int index1=0;
    int index2=0;
    k=st;
    while (index1<len1 && index2<len2)      
    {
       if(first[index1]<second[index2]){
        arr[k++]=first[index1++];
       }
       else
       arr[k++]=second[index2++];
    }
    while (index1<len1)
    {
         arr[k++]=first[index1++];
    }
    while (index2<len2)
    {
        arr[k++]=second[index2++];
    }
    
    

    
}

void mergesort(int *arr,int st,int end){
    if(st>=end) return;
    int mid=st + (end-st)/2;

    // sort left part
    mergesort(arr,st,mid);

    //sort right
    mergesort(arr ,mid+1,end);

    //merge
    merge(arr,st,end);
}

int main()
{
    int arr[5]={1,5,3,0,2};
    mergesort(arr,0,4);
    for (int i = 0; i < 5; i++)
    {
        cout<<arr[i]<<endl;
    }
    
    return 0;
}