#include<iostream>
using namespace std;

int main()
{

int x,amount;

int balance = 1000;

cout << "Welcome to our bank" << endl;

cout << "1. Deposit" << endl;
cout << "2. Withdraw" << endl;
cout << "3. Check Balance" << endl;

cout << "Enter your choice: ";
cin >> x;

if (x == 1){

   cout << "Enter amount to deposit: ";
   cin >> amount;
   balance += amount;
   cout << "Deposit Successful! Current Balance: " << balance << " EGP";

}
else if (x == 2){

cout << "Enter amount to withdraw: ";
cin >> amount;
    if(amount > 0 && amount <= 1000){

        cout << "Withdrawal Successful! Current Balance: " << balance - amount << " EGP";
    }
   else{
        cout << "You can not withdraw more than balance or zero";
}
}
else if (x == 3) {
    cout << "Your balance is: 1000 EGP";
}
else{
    cout << "Invalid Choice";
}







    return 0;
}

