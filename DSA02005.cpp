#include<bits/stdc++.h>
using namespace std;

string a[100];
int used[100];
string s;
void Try(int i){
    for (int j = 0; j < s.size(); j++){
        if (used[j] == false){
            a[i] = s[j];
            used[j] = true;

            if (i == s.size()){
                for (int i = 1; i <= s.size(); i++){
                    cout << a[i];
                }
                cout << " ";
            }
            else {
                Try(i+1);
            }
            used[j] = false;
        }
    }
}

int main(){
    int t; cin >> t;
    while(t--){
        cin >> s;
        Try(1);
        cout << endl;
    }
    
}