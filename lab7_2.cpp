#include<iostream>
using namespace std;

int main(){
    int x;
    int even = 0;
    int odd = 0;
    bool y = true;
    while(y == true){
        cout << "Enter an integer: ";
        cin >> x;
        if(x == 0){
            y = false;
        }
        else if(x%2==0){
            even++;
        }else{
            odd++;
        }
    }
    cout << "#Even numbers = " << even << "\n";
    cout << "#Odd numbers = " << odd;
    
    return 0;
}