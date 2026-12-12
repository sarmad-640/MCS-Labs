#include <iostream>
using namespace std;

void square(void);

void square(char a);

void square(char a, int b);

int main(){
    
    square();
    square('h');
    square('h',10);


    return 0;
}
void square(void){
    cout<<"*****"<<endl;
    //or
    // for(int i=0; i<5;i++){
    //     cout<<"*";
    // }
    // cout<<endl;
}

void square(char a){
    for(int i=0;i<6;i++){
        cout<<a;
    }
    cout<<endl;
}

    void square(char a, int b){
        for(int i=0;i<b;i++){
            cout<<a;
        }
        cout<<endl;
    }