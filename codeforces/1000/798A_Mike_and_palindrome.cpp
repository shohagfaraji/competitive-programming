#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void S(){
    int c = 0, n, j;
    string s;
    cin >> s;

    n = s.size();

    if(n % 2 == 0){
        for(int i = 0 , j = n - 1 ; i < n ; i ++, j--){
            if(s[i] == s[j]) c++;
        }
        if(c == n - 2) Y;
        else N;
    }
    else{
        for(int i = 0 , j = n - 1 ; i < n ; i ++, j--){
            if(s[i] == s[j]) c++;
        }
        if(c >= n - 2) Y;
        else N;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    S();

    return 0;
}
