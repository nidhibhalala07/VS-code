#include <iostream>
#include <vector>
using namespace std;
int main(){
    int t;
    cout<<"enter the t : ";
    cin>>t;
    vector <int> v;
    int n;
    cout<<"enter the n : ";
    cin>>n;
    cout<<"enter the elements : "<<endl;

    for(int i=0;i<n;i++){
        int q;
        cin>>q;
        v.push_back(q);
    }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){

            if(v[i]+v[j]==t) {
                cout<<"target is : "<<"("<<i<<","<<j<<")"<<endl;
            }
        }
    }
    return 0;
}