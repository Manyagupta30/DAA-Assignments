#include<iostream>
using namespace std;
void merge(int arr[],int left,int mid,int right){
    int i=left;int j=mid+1;int k=0;
    int temp[right-left+1];
    while(i<=mid && j<=right){
        if(arr[i]<=arr[j]){
            temp[k]=arr[i];
            k++;i++;
        }
        else{
            temp[k]=arr[j];
            k++;j++;
        }
    }
    while(i<=mid){
        temp[k]=arr[i];
        i++;k++;
    }
    while(j<=right){
        temp[k]=arr[j];
        j++;k++;
    }
    for (int i=left,k=0;i<=right;i++,k++){
        arr[i]=temp[k];
    }
}
void sort(int arr[],int left,int right){
    if(left<right){
        int mid=(left+right)/2;
        sort(arr,left,mid);
        sort(arr,mid+1,right);
        merge(arr,left,mid,right);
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

