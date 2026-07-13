#include<iostream>
#include<vector>
using namespace std;

int countSum(int n){
    int sum = 0;
    for(int i=1;i*i<=n;i++){
        
        if(n%i==0){
            sum = sum+i;
            if(i != n/i){
                sum += n/i;            }
        }
    }
    return sum;
}

int main(){
    int n;
    cin>>n;
    cout<<"Sum : "<<countSum(n)<<endl;
    return 0;
}