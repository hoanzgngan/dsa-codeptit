#include<bits/stdc++.h>
using namespace std;
int n, a[100];

void Try(int i){
    for (int j = 6; j <= 8; j+=2){
        a[i] = j;
        if (a[1] != 8) continue;
        if (i == n && a[n] != 6) continue;
        if (i > 1 && a[i] == 8 && a[i-1] == 8) continue;
        if (i >= 4 && a[i] == 6 && a[i-1] == 6 && a[i-2] == 6 && a[i-3] == 6) continue;

        if (i == n) {
            for (int i = 1; i <= n; i++){
                cout << a[i];
            }
            cout << endl;
        }
        else {
            Try(i+1);
        }
    }
}

int main(){
    cin >> n;
    if (n<6) return false;
    Try(1);
}