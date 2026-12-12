#include <iostream>
using namespace std;
#define square(x)(x*x)
#define cube(x)(x*x*x)


int main(){

    int x;
    cout<<"Enter a number : ";
    cin>>x;
    
    cout<<"The square of "<<x<<" is :"<<square(x)<<endl;
    cout<<"The cube of "<<x<<" is :"<<cube(x)<<endl;



    return 0;
}
