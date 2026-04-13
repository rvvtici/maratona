//https://codeforces.com/contest/1352/problem/A

#include <iostream>
#include <bits/stdc++.h>
 
using namespace std;
 
int main(){
    int n;
    cin >> n;
    // cout << n << endl;
 
    int num;
    int temp;
 
    for (int i = 0; i < n; i++){
        cin >> num;
        temp = 0;
        // if (a < 10){
        //     cout << 1 << endl;
        //     cout << a << endl;
        // } else {
        //     if (a % 10000 != 0) {
        //         temp += 1;
        //         // cout << a % 1000 << " ";
        //     }
        //     if (a % 1000 != 0) {
        //         temp += 1;
        //         // cout << a % 1000 << " ";
        //     }
        //     if (a % 100 != 0) {
        //         temp += 1;
        //         // cout << a % 100 << " ";
        //     }
        //     if (a % 10 != 0) {
        //         temp += 1;
        //         // cout << a % 10 << endl;
        //     }
        //     cout << temp << endl;
        //     cout << a % 10000 << " " << a % 1000 << " " << a % 100 << " "<< a % 10<< endl;
        // }
        
        
        
        //cout << a / 10000 << " " << a / 1000 << " " <<  a / 100 << " " << a/10 << " " << endl;
        //cout << a % 10000 << " " << a % 1000 << " " << a % 100 << " "<< a % 10<< endl;
        
        int m, c, d, u = 0;
        m  = num - (num % 1000);
        c = num - m - (num % 100);
        d = num - m - c -(num % 10);
        u = num - m - c - d -(num % 1);
 
        string s = "";
 
        if (m != 0) {
            temp += 1;
            s += (to_string(m));
            s += " ";
        }
        if (c != 0) {
            temp += 1;
            
            s += to_string(c);
            s += " ";
        }
        if (d != 0) {
            temp += 1;
            
            s += to_string(d);
            s += " ";
        }
        
        if (u != 0) {
            temp += 1;
            
            s += to_string(u);
            s += " ";
        }
        
        cout << temp << endl;
        cout << s << endl;
    }
}
