#include<iostream>
#include<string>
#include<vector>
using namespace std;

string sortStr(string str){
    vector<int>freq(26,0);

    for(int i=0 ;i<str.length();i++){
        int index = str[i] - 'a';
        freq[index]++;
    }

    int j=0;
    for(int i=0;i<26;i++){
        while(freq[i]--){
            str[j] = i + 'a';
            j++;
        }
    }
    return str;
}
int main(){
    string str ;
    cout<<"Enter a String : ";
    cin>>str;
    cout<<"Sorted String is : ";
    cout<<sortStr(str);
    
    return 0;
}