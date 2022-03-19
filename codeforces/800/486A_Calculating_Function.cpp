#include<bits/stdc++.h>

using namespace std;

int main(){
    long long int n, e, o, a, b;
    cin >> n;

    a = n / 2;
    b = n - a;
    e = a * (a + 1);
    o = b * b;

    cout << e - o;

    return 0;
}
