#include<bits/stdc++.h>
using namespace std;

void merge(vector<long long>&a, int l, int m, int r){
    int i = 0, j = 0, k = l, n1, n2;
    n1 = m - l + 1;
    n2 = r - m;
    vector<long long> L(n1), R(n2);
    for(int i = 0 ; i < n1 ; i++)
        L[i] = a[l+i];
    for(int i = 0 ; i < n2 ; i++)
        R[i] = a[m+i+1];
    while(i < n1 && j < n2){
        if(L[i] > R[j]){
            a[k++] = L[i++];
        } else a[k++] = R[j++];
    }
    while(i < n1){
        a[k++] = L[i++];
    }
    while(j < n2){
        a[k++] = R[j++];
    }
}

void mergeSort(vector<long long>&a, int l, int r){
    if(l < r){
        int m = l + ((r - l) >> 1);
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<long long> p(n);
    for(long long &i : p) cin >> i;
    mergeSort(p, 0, n - 1);
    for(int i = 1 ; i < n ; i++)
        p[i] += p[i-1];
    while(q--){
        int x, y;
        cin >> x >> y;
        cout << p[x-1] - (x-y-1 < 0 ? 0 : p[x-y-1]) << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}