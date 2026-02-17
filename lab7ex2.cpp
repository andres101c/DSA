#include <iostream>
using namespace std;

void sumOfDigits(int&sum , int num){
    int digit;
    if(num > 0){
        digit = num % 10;
        num = num / 10;
        sum +=digit;

        sumOfDigits(sum,num);
        
    }
}

int main(){
int num ;
cout << "Enter an integer number ";
cin >> num;

int sum = 0;

sumOfDigits(sum,num);

cout << "The sim of the number of digits is: " << num << " is " << sum << endl;

}
