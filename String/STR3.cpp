#include<iostream>
#include<vector>
#include<string>
using namespace std;
bool isIsomorphic(string s1,string s2){
     vector<int>v1(128,-1);
     vector<int>v2(128,-1);
     if(s1.length() != s2.length()) return false;

     for(int i=0 ;i<s1.length() ;i++){
        if(v1[s1[i]]!= v2[s2[i]]) {
            return false;
        }

        v1[s1[i]] = v2[s2[i]] = i;
     }

     return true;
}
int main(){
    string s1,s2;
    cout<<"Enter the two strings : "<<endl;
    cin>>s1>>s2;
    if(isIsomorphic(s1,s2)){
        cout<<"Both are isomorphic"<<endl;
    }
    else{
        cout<<"Both are not isomorphic" <<endl;
    }
    return 0;
}