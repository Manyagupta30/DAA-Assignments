#include <iostream>
using namespace std;
int bst(int arr[],int low,int high,int target){
    if(high<low) return -1;
    int mid=(high+low)/2;
    if(arr[mid]==target) return mid;
    if(arr[mid]<target) return bst(arr,mid+1,high,target);
    else return bst(arr,low,mid-1,target);
}
int main() {
 int arr[]={0,2,3,5,6,7,8,10};
 int target=6;
 int n=8;
 int targetindex=bst(arr,0,n-1,target);
 cout<<targetindex;
}

