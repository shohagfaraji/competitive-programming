#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"

using namespace std;

int main(){
    string s1, s2;
    cin >> s1;
    s2 = "hello";
    int n, c = 0, m = 0;
    n = s1.size();
    for(int i = 0 ; i < n ; i++){
        for(int j = m ; j < n ; j++){
            m++;
            if(s1[j] == s2[i]){
                c++;
                break;
            }
        }
    }
    
    if(c == 5) Y;
    else N;
    
    return 0;
}