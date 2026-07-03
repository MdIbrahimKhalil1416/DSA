#include<iostream>
using namespace std;

// 2 pointer approach
//function diyeu kora jai

void reverse(int arr[],int size){
    int start = 0,end=size-1;


     while(start < end){
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}
int main(){

    int arr[]={1,2,3,4,5};
    int size = sizeof(arr)/sizeof(int);
     
    reverse(arr,size);
    // int start = 0,end=size-1;

    // while(start < end){
    //     swap(arr[start],arr[end]);
    //     start++;
    //     end--;
    // }
   
    for(int i=0 ; i<size ; i++){
        cout<<arr[i]<<" ";
    }

}