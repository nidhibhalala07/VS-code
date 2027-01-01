//calculate number of 1
#include<iostream>
using namespace std;
int main(){
    int arr[]={0,0,0,0,1,1,1,1,1,1,1};
    int n=11;
    int lo=0;
    int hi=n-1;
    int count =0;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(arr[mid]==1){
            count=n-mid;
            hi=mid-1;
        }
        else lo=mid+1;
    }
    cout<<"count of 1's is : "<<count;
    return 0;
}