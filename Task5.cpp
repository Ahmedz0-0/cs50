#include<iostream>
using namespace std;

int main(){

cout << "Enter array size: ";
int n;
cin >> n;
int arr[n];
double sum = 0;
double avr = 0;
int maximum = 0;
int minimum;
int even = 0;
int odd = 0;

cout << "Enter array elements: ";

for (int i =0;i<n;i++){

    cin >> arr[i];
sum +=arr[i];


if (arr[i] >= maximum){
    maximum = arr[i];
}

if(arr[i] <= minimum){
    minimum = arr[i];
}

if (i == (n-1)){
    avr = sum/n;
}
if (arr[i] % 2 == 0){
    even++;
}
if (arr[i] % 2 != 0){
    odd++;
}




}

cout << "\nsum = " << sum << endl;
cout << "average = " << avr << endl;
cout << "Maximum = " << maximum << endl;
cout << "Minimum = " << minimum << endl;
cout << "Even Numbers Count = " << even << endl;
cout << "Odd Numbers Count = " << odd << endl;

cout << "\nNumbers Grater Than Average: \n";

for (int i = 0;i < n;i++){

    if (arr[i] > avr){
        cout << arr[i] << " ";
    }
}
cout << "\n\nNumbers Less Than Average: \n";

for (int i = 0;i < n;i++){

    if (arr[i] < avr){
        cout << arr[i] << " ";
    }
}

    return 0;
}

