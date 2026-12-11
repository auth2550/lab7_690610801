#include<iostream>
#include<string>
using namespace std;

int main(){
    string pass;
    cout << "Create a password: ";
    cin >> pass;
    
    int i = 0;
    int L = pass.size();
    int count7 = 0;
    int count = 0;
    
    while(i < L){
        if(pass[i] == '7'){
            count7 = count7 + 1;
            if(count7 == 3){
                count = 1;
                i = i + 1;
                if(pass[i] == '7'){
                    count = 0;
                }
            }
        }
        i = i + 1;
    }
    
    if(count == 1){
        cout << "Good password.";
    }
    else{
        cout << "Bad password.";
    }
    
  return 0;
}