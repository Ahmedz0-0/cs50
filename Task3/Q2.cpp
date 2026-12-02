#include<iostream>
using namespace std;

int main()
{

int x,y;
char op;

cout << "Enter first number: ";
cin >> x;

cout << "Enter operator: ";
cin >> op;

cout << "Enter second number: ";
cin >> y;


if (op == '+'){
    cout << "Result: " << x + y;
}
else if (op == '-'){
    cout << "Result: " << x - y;
}
else if (op == '*'){
    cout << "Result: " << x * y;
}
else if (op == '/'){
        if (y == 0){
            cout << "Cannot divide by zero";
        }
       else{
    cout << "Result: " << x / y;
    }
}
else {
    cout << "Invalid operator";
}






    return 0;
}

