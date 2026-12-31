#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector <int> v1;
    v1.push_back(1);
    v1.push_back(3);
    v1.push_back(5);
    v1.push_back(7);
    v1.push_back(9);
    v1.push_back(11);
    int n=v1.size();
    for(int i=0;i<n;i++){
        cout<<v1[i]<<" ";



    }
    cout << endl;
vector <int> v2(v1.size());
    for(int j=v2.size()-1;i>=0;i--){
        cout<<v1[i]<<" ";



    }


    return 0;
}