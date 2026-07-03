#include<iostream>
using namespace std;

int x(int bi){

  int pow=1,ans=0;

  while(bi>0){
    int r=bi%10;
    ans +=(r*pow);
    bi/=10;
    pow*=2;
  }
   return ans;
}

int main(){

//    int decimal=5; 
//    int ans=0;
//    int pow=1;
   

//    while(decimal>0){
//     int r=decimal%2;
//     decimal=decimal/2;
//     ans = ans + (r*pow);
//     pow=pow*10;
//    }
   
    cout<<x(1010);

}
