#include<iostream>
using namespace std;

int lS(int arr[],int target,int size){

    for(int i=0 ; i<size ; i++){
        if(arr[i]==target){
           return i;
        }
    }
    return -1;
}

int main(){
    int arr[]={5,68,6,4,3,15,7};
    int size = sizeof(arr)/sizeof(int);
    int target = 4;

    cout<<lS(arr,target,size);
}