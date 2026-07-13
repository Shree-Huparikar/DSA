#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

int main(){
    int n;
    cin>>n;

    vector<int>arr(n);

    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    unordered_map<int,int>m;

    for(int val : arr){
        m[val]++;
    }

    for(auto it : m){
        cout<<it.first<<" occurs "<<it.second<<" times "<<endl;
    }

    return 0;
}