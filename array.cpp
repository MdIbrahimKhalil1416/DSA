#include<iostream>
using namespace std;

int main(){
    int num[]={5,63,8,4,1};
    int smallest= 0;
    int size=5;

    for(int i = 0 ; i<size ; i++){
        if(num[i]<num[smallest]){
            smallest=i;
        }
    }
    cout<<smallest;
}