#include <iostream>
using namespace std;

void seperator(){
    cout<<"\n***************\n";
}

void multiple(int num){
    for(int i=1;i<=10;i++){
        cout<<num*i<<" ";
    }
}

void print(int n){
    cout<<"The tables from 1 to "<<n<<" are :"<<endl;
    for(int i= 1;i<=n;i++){
        multiple(i);
        seperator();
    }
}

int main(){

cout<<"Enter a number: ";
int n;
cin>>n;
print(n);

    return 0;
}