#include<iostream>
using namespace std;

int main(){
    int i = 1;
    int input;
    int counteven = 0;
    int countodd = 0;
    
    while(input != 0){
        cout << "Enter an integer: ";
        cin >> input;
        if(input % 2 == 0){
            counteven = counteven + 1;
        }
        else{
            countodd = countodd + 1;
        }
        i = i + 1;
    }
    if(input == 0){
        counteven = counteven - 1;
        }
    cout << "#Even numbers = " << counteven << "\n";
    cout << "#Odd numbers = " << countodd;
    return 0;
}