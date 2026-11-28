#include<bits/stdc++.h>
using namespace std;

int n, k, a[100], x[100], cnt = 0;
void Try(int i, int start, int sum){
    for (int j = n; j >= start; j--){
        a[i] = x[j];

        if (sum + a[i] == k){
            cnt++;
            for (int t = 1; t <= i; t++){
                cout << a[t] << " ";
            }
            cout << endl;
        }
        else if (sum + a[i] < k){
            Try(i+1, j+1, sum+a[i]);
        }
    }
}

int main(){
    cin >> n >> k;
    for (int i = 1; i <= n; i++){
        cin >> x[i];
    }
    Try(1,1,0);
    cout << cnt;

}