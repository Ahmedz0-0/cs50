#include<iostream>
using namespace std;

int main(){

char x;

do{
cout << "Enter number: ";

int n;
cin >> n;
cout << "\n";
int multi;
int sum = 0;



for(int i = 1;i <= 12;i++){

multi = n * i;
    cout << n  << " * " << i << " = " << multi << endl;

}
cout << "\nEven Results: "  << endl;

for (int i = 1;i <= 12;i++){

multi = n * i;
     if (multi % 2 == 0){

        cout << multi << " ";
         sum+=multi;

     }

}
cout << "\n\nSum of Even Results: " << sum << endl << endl;

cout << "Do you want another table? (y/n):";
cin >> x;


}
while (x == 'y' || x == 'Y');




    return 0;
}

