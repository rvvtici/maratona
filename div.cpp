//https://codeforces.com/contest/1328/problem/A

#include <iostream>
 
using namespace std;
 
int main() {
    int n;
    int a, b;
    cin >> n;
    
    for (int i = 0; i < n; i++){
        int num = 0;
        cin >> a;
        cin >> b;
        int resto = 0;
        if (a > b){
            if (a % b == 0){
                num = 0;
            }
            else{
 
                resto = a % b;
                num = b - resto;        
            
            }
        }
        else {
            num = abs(a - b);
        }
       cout << num << endl;
    }
 
 
 
    return 0;
}
