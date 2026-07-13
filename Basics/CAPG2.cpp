#include<iostream>
#include<vector>
#include<cmath>
#include<algorithm>   
using namespace std;

int calCost(vector<int>arr){
     vector<int>arr2;
     int totalcost =0;

     for(int x : arr){
        arr2.push_back(x);
        
        int maxi = *max_element(arr2.begin(), arr2.end());
        int mini = *min_element(arr2.begin(), arr2.end());


        totalcost = totalcost + (maxi-mini);

     }
     return totalcost;
}
int main(){
    int n;
    cout<<"Enter the Size : ";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter the Elements :";
    for(int i=n-1;i>=0;i--){
        cin>>arr[i];
    }

    cout<<"Calculated Cost : "<<calCost(arr)<<endl;
    return 0;
}