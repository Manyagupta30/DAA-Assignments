#include<iostream>
#include<climits>
using namespace std;
int maxsum(int arr[],int n){
    int maxi=INT_MIN;
    int currentsum=0;
    for(int i=0;i<n;i++){
        currentsum=max(arr[i],arr[i]+currentsum);
        maxi=max(maxi,currentsum);
    }
    return maxi;
}
int main(){
    int arr[]={-2,-5,6,-2,-3,1,5,-6};
    int result=maxsum(arr,8);
    cout<<result;
}