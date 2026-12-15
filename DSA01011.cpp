#include<bits/stdc++.h>
using namespace std;

int main(){
    int t; cin >> t;
    while(t--){
        int id;
        string s;
        cin >> id >> s;

        cout << id << " ";
        if (next_permutation(s.begin(), s.end())){
            cout << s;
        }
        else {
            cout << "BIGGEST";
        }
        cout << endl;
    }
}