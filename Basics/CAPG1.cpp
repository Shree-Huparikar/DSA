// Compress String
#include <iostream>
#include<string>
using namespace std;
string compress(string s){
    string result ="";
    int n = s.length();
    for(int i=0;i<n;i++){
        int count =1;
        while(i<n-1 && s[i]==s[i+1]){
            count++;
            i++;
        }
        result += s[i];
        if (count > 1)
            result+= to_string(count);
    }
    return result;
    
}
int main() {
    string s;
    cout<<"Enter String : ";
    cin>>s;
    
    cout<<"Compressed :"<<compress(s)<<endl;

    return 0;
}