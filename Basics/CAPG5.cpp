// Input = Move#Hash#to#Front
// Output = ###MoveHashtoFront
#include<iostream>
#include<string>
#include <cstring>
using namespace std;

char* moveHash(char str[], int n) {
    char hashPart[100], otherPart[100];
    int h = 0, o = 0;

    for (int i = 0; i < n; i++) {
        if (str[i] == '#')
            hashPart[h++] = '#';
        else
            otherPart[o++] = str[i];
    }

    hashPart[h] = '\0';
    otherPart[o] = '\0';

    strcat(hashPart, otherPart);
    strcpy(str, hashPart);

    return str;
}

int main() {
    char a[100];
    int len;  

    cin >> a;  
    len = strlen(a);

    cout << "Modified string: " << moveHash(a, len) << endl;

    return 0;
}


