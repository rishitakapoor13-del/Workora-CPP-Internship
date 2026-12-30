#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    // define variables
    string operation;
    double number1, number2;

    // get user input
    cout << "Enter First Number: ";
    cin >> number1;
    
    cout << "enter operation (+, -, *, /): ";
    cin >> operation;

    cout << "enter second number: ";
    cin >> number2;

    // if else statement checking entered operation

    if(operation == "+"){
        cout<<number1 + number2;
    }
    else if(operation == "-"){
        cout<<number1-number2;
    }
    else if(operation =="*"){
        cout<<number1*number2;
    }
    else if(operation =="/"){
        cout<<number1/number2;
    }
    else{
        cout<<"Not a recognized opeartion!";
    }
    return 0;


}