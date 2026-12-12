#include <iostream>
using namespace std;

int sum_of_num(int n){
    int sum=0;
    cout<<"F("<<n<<") = ";
    for(int i=1;i<=n;i++){
        sum+=i;
        if(i!=n){
            cout<<sum<<" + ";
            
        }else{
            cout<<sum;

        }
    }
    return sum;
}

int main(){

cout<<"Enter a number: ";
int n;
cin>>n;
sum_of_num(5);

    return 0;
}