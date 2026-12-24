//duyet cay 1
#include<bits/stdc++.h>
using namespace std;

int search(int in[], int x, int n){ //inoder 
    for (int i = 0; i < n; i++){
        if (in[i] == x){
            return i; //chi so goc
        }
    }
    return -1;
}

void postOder(int in[], int pre[], int n){
    int root = search(in, pre[0], n); //chi so goc cay trong inoder
    if (root != 0){ //neu co cay ben trai
        postOder(in, pre+1, root); //cay ben trai
    }
    if (root != n-1){ //neu co cay ben phai
        postOder(in+root+1, pre+root+1, n-root-1); //cay ben phai
    }
    cout << pre[0] << " "; //in goc cuoi cung;
}


int main(){
    int t; cin >> t;
    while (t--){
        int n; cin >> n;
        int in[n], pre[n];
        for (int i = 0; i < n; i++) cin >> in[i];
        for (int i = 0; i < n; i++) cin >> pre[i];
        postOder(in, pre, n);
        cout << endl;
    }
}