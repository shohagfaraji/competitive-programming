#include<bits/stdc++.h>
#define Y cout<<"YES\n"
#define N cout<<"NO\n"

using namespace std;

int main(){
    int n;
    string s;
    char c;

    cin >> n;

    for(int i = 0 ; i < n ; i++){
        cin >> s >> c;
        
        int flag = 0;
        
        int x = s.size();
        
        for(int j = 0 ; j < x ; j += 2){
            if(s[j] == c) flag = 1;
        }
    if(flag) Y;
    else N;
    }
    return 0;
}
