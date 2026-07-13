#include<iostream>
#include<string>
using namespace std;

string longestPalindrom(string s){
     if(s.length()<=1){
        return s;
     }
     int n = s.length();
     int maxLen = 1;
     int st = 0;
     int end = 0;

     for(int i=0;i<n-1;i++){
        int l=i,r=i;
        while(l>=0 && r<n){
            if(s[l]==s[r]){
                l--;
                r++;
            }else{
                break;
            }
        }
        int len = r-l-1;
        if(len > maxLen){
            maxLen = len;
            st = l+1;
            end = r-1;
        }
     }

     for(int i=0;i<n-1;i++){
        int l=i,r=i+1;
        while(l>=0 && r<n){
            if(s[l]==s[r]){
                l--;
                r++;
            }else{
                break;
            }
        }
        int len = r-l-1;
        if(len > maxLen){
            maxLen = len;
            st = l+1;
            end = r-1;
        }

     }
     return s.substr(st,maxLen);
}
int main(){
    string s;
    cin>>s;
    cout<<"LongestPalindrome :"<<longestPalindrom(s);
    return 0;
}