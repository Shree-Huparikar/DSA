#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

double medianArray(vector<int>&arr1,vector<int>&arr2){
    sort(arr1.begin(),arr1.end());
    arr1.erase(unique(arr1.begin(),arr1.end()),arr1.end());

    sort(arr2.begin(),arr2.end());
    arr2.erase(unique(arr2.begin(),arr2.end()),arr2.end());

    vector<int>merged = arr1;
    merged.insert(merged.end(),arr2.begin(),arr2.end());

    sort(merged.begin(),merged.end());

    int n = merged.size(); 
    if(n%2==1){
        return merged[n/2];
    }
    else{
        return (merged[n/2 - 1]+merged[n/2])/2.0;
    }
} 


int main(){
    int n,m;
    cout<<"Enter the sizes of the array";
    cin>>n>>m;

    vector<int>arr1(n);
    vector<int>arr2(m);
    cout<<"Enter the elements of first array"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
     cout<<"Enter the elements of second array"<<endl;
    for(int j=0;j<m;j++){
        cin>>arr2[j];
    }

    cout<<"median : "<<medianArray(arr1,arr2);
    return 0;
}