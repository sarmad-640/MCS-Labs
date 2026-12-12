#include <iostream>
using namespace std;

void swap(int &num1,int &num2);

int main(){

    int num1;
    cout<<"Enter the first value : ";
    cin>>num1;
    int num2;
    cout<<"Enter the second value : ";
    cin>>num2;
    
    swap(num1,num2);
    cout<<"The first number is now  "<<num1<<endl;
    cout<<"The second number is now  "<<num2<<endl;


    return 0;
}



void swap(int &num1,int &num2){
    int temp = num1;
    num1= num2; 
    num2= temp;
    cout<<"The two numbers have been swapped."<<endl;
}