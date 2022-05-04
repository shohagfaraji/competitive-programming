#include<bits/stdc++.h>

using namespace std;

void s(){
    int c = 0, C = 0;
    string s;
    cin >> s;
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] >= 65 && s[i] <= 90) C++;
    }
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] >= 97 && s[i] <= 122) c++;
    }
    if(c < C){
        transform(s.begin(), s.end(), s.begin(), ::toupper);
        cout << s << endl;
    }
    else{
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        cout << s << endl;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    s();
    return 0;
}