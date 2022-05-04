#include<bits/stdc++.h>

using namespace std;

void s(){
    string s;
    cin >> s;
    for(int i = 0 ; i < s.size() ; i += 2){
        for(int j = 0 ; j < s.size() ; j += 2){
            if(s[i] < s[j]) swap(s[i], s[j]);
        }
    }
    cout << s;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    s();
    return 0;
}