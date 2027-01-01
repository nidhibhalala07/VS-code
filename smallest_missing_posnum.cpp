//lower Bound
#include <iostream>
using namespace std;
int main() {
    int arr[9]={0,1,2,4,5,6,7,8,9};
    int n=9;
    int lo=0;
    int hi=n-1;
    int ans=-1;
    bool flag=false;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(arr[mid]==mid){
            lo=mid+1;
        }
        else {
            ans=mid;
            hi=mid-1;
        }
    }
    cout<<"smallest missing positive number is "<<ans;
    return 0;
}