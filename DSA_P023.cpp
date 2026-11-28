#include<bits/stdc++.h>
using namespace std;

bool isPrime(int x){
    if (x < 2) return false;
    for (int i = 2; i <= sqrt(x); i++){
        if (x % i == 0) return false;
    }
    return true;
}

int n, k, a[100], cnt = 0;
void Try(int i){
    for (int j = a[i-1]+1; j <= n-k+i; j++){
        a[i] = j;

        if (i == k){
            cnt++;
            if (isPrime(cnt)){
                cout << cnt << ": ";
                for (int i = 1; i <= k; i++){
                    cout << a[i] << " ";
                }
                cout << endl;
            }
        }
        else {
            Try(i+1);
        }
    }
}

int main(){
    cin >> n >> k;
    Try(1);
}