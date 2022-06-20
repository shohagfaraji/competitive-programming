#include<bits/stdc++.h>
using namespace std;

int Vol(char c){
    int f = 0;
    if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y'){
        f++;
    }
    return f;
}

int main(){
    string s;
    cin >> s;

    transform(s.begin(), s.end(), s.begin(), ::tolower);

    int n = s.size(), m;
    for(int i = 0 ; i < n ; i++){
        if(Vol(s[i]) == 0){
            cout << "." << s[i];
        }
    }

    return 0;
}