#include<bits/stdc++.h>

using namespace std;

int main(){
    int n, s = 0, d = 0, k = 0, j;
    cin >> n;
    int a[n];

    for(int i = 0 ; i < n ; i++) cin >> a[i];

    j = n-1;

    for(int i = 0; i < n ; i++){
        if(a[k] > a[j]){
            if(i%2) d += a[k];
            else s += a[k];
            k++;
        }else{
            if(i%2) d += a[j];
            else s += a[j];
            j--;
        }
    }

    cout << s << " " << d << endl;

    return 0;
}
