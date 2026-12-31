#include <iostream>
using namespace std;
int main() {
    int x;
    cout<<"enter the x : ";
    cin>>x;
    int n;
    cout<<"enter the n : ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    for(int i=0;i<n;i++){
           cout<<arr[i]<<" "<<endl;
    }
    cout<<"repeated is : "<<endl;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            cout<<arr[i];
        }
    }
    return 0;
}