#include<iostream>
using namespace std;

void changeA(int &b){ //pass by reference using alias
   b = 20;
}

// void changeA(int* ptr){ //pass by reference using pointers
//       *ptr = 20;
// }

int main(){

    int a = 0;
    
    // changeA(&a);

    changeA(a);
    cout<<a;

    return 0 ;
}