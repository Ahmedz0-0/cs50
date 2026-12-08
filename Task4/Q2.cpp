#include<iostream>
using namespace std;

int main(){

cout << "Enter N: ";

int N;
cin >> N;
cout << endl;
int even = 0;
int odd = 0;

for (int i = 1;i <= N;i++){

    if (i % 2 == 0){
        cout << i << " - " << "Even" << endl;
        even++;
    }
    else{
        cout << i << " - " << "Odd" << endl;
        odd++;
    }

}
cout << "\nEven Count: " << even << endl;
cout << "Odd Count: " << odd << endl;



    return 0;
}

