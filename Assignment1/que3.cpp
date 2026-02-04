
#include<iostream>
using namespace std;
int partition(int arr[],int low,int high){
 int i=low-1;int pivot=arr[high];
 for(int j=low;j<high;j++){
     if(arr[j]<pivot){
         i++;
         swap(arr[i],arr[j]);
     }
 }
 swap(arr[i+1],arr[high]);
 return i+1;
}
void sort(int arr[],int low,int high){
    if(low<high){
      int x=partition(arr,low,high);
      sort(arr,low,x-1);
      sort(arr,x+1,high);
    }
}
int main(){
    int arr[]={5,3,1,7,9,5,0,4};
    int n=8;
    sort(arr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}


