#include<bits/stdc++.h>
using namespace std;

int A[101], B[101];

int Solve(){
    int r, b;
    cin >> r;
    vector<int> x(r);
    for(int &i : x) cin >> i;
    cin >> b;
    vector<int> y(b);
    for(int &i : y) cin >> i;
    for(int i = 1 ; i <= r ; i++){
        A[i] = A[i-1] + x[i-1];
    }
    for(int i = 1 ; i <= b ; i++){
        B[i] = B[i-1] + y[i-1];
    }
    r++;
    b++;
    return max(0, *max_element(A, A + r)) + max(0, *max_element(B, B + b));
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        cout << Solve() << '\n';
    }

    return 0;
}
