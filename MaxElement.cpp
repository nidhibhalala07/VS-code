#include <iostream>
#include<climits>
using namespace std;
int main() {
    int n;
    cout<<"enter the n : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int p = INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>p){
            p = arr[i];
            
        }
        
    }
    cout<<"max is : "<<p<<endl;
    return 0;
}