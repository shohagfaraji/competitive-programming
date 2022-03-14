#include<iostream>
#include<cstring>
#include<string>

using namespace std;

int main(){
    char s[101], p[4] = {'H', 'Q', '9'};
    int n, flag = 0;
    cin >> s ;
    
    n = strlen(s);
    
    for(int i = 0 ; i < 3 ; i++){
        for(int j = 0 ; j < n ; j++){
            if(s[j] == p[i]) flag = 1;
        }
    }
    
    if(flag) cout << "YES" ;
    else cout << "NO" ;
    
    return 0;
}