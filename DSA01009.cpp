#include<bits/stdc++.h>
using namespace std;

int n, k, a[100], dem = 0;
vector<string> v;
void Try(int i){
    for (int j = 'A'; j <= 'B'; j++){
        a[i] = j;
        
        if (i == n){
            int len = 0;
            int cnt = 0;
            for (int i = 1; i <= n; i++){
                if (a[i] == 'A'){
                    len++;
                    if (len >= k) cnt++;
                } 
                else len = 0;      
            }
            if (cnt == 1){
                dem++;
                string s = "";
                for (int i = 1; i <= n; i++){
                    s = s + (char)a[i];
                }
                v.push_back(s);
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
    cout << dem << endl;
    for (string x : v){
        cout << x << endl;
    }
}