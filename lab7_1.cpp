#include<iostream>
#include<string>
using namespace std;

int main(){
    string x;
    bool y = false;
    int i = 0;
    cout << "Create a password: ";
    cin >> x;
    while(i<9-2){
        if(x[i] == '7' and x[i+1] == '7' and x[i+2] == '7' ){
            y = true;
        }
        i++;
    }
    int j = 0;
    while(j<9-3){
        if(x[j] == '7' and x[j+1] == '7' and x[j+2] == '7' and x[j+3] == '7' ){
            y = false;
        }
        j++;
    }
    if(y == true){
        cout << "Good password.";
    }else{
        cout << "Bad password.";
    }
    

  return 0;
}