#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"inter the number to subtract from and how many times to subtract: ";
    int n,k;
    cin>>n>>k;
    for(int i=0;i<k;i++){
        if(n%10==0){
        n=n/10;   
    }else{
        n=n-1;
    }
}
    cout<<"the result after subtraction is: "<<n;
    return 0;}