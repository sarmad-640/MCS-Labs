#include <iostream>
using namespace std;


int main(){

int arr[100];

cout<<"Enter the number of elements to enter in the array: ";
int n;
cin>>n;

for(int i=0;i<n;i++){
    cout<<"Enter number at index "<<i+1<<" : ";
    cin>>arr[i];
}

int largest=arr[0];
for(int i=0;i<n;i++){
    if(arr[i]>largest){
        largest=arr[i];
    }
}

cout<<"Largest number in array is: "<<largest<<endl;

    return 0;
}


