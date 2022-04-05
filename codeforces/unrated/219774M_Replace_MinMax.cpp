#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, t, x, y;
    cin >> n;
    int a[n];

    for(int i = 0 ; i < n ; i++) cin >> a[i];
    int b[n];
    for(int i = 0 ; i < n ; i++) b[i] = a[i];

    sort(a, a+n);
    int min = a[0];
    int max = a[n-1];

    for(int i = 0 ; i < n ; i++){
        if(b[i] == min) x = i;
        if(b[i] == max) y = i;
    }
    
    b[x] = max;
    b[y] = min;

    for(int i = 0 ; i < n ; i++) cout << b[i] << " ";

    return 0;
}
