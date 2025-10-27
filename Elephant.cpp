#include <iostream>
#include <string>
using namespace std;

int main(){
    int pos=0;
    int step=0;
    cout<<"enter the positions of the elephant friend (not equal zero): ";
    int x;
    cin>>x;
    
    // while (x!=0){
    if (x<=5){
        step=1;
    }
    else{
        step=x/5;   
        if(x%5!=0){
            step++;
        }
        }
    cout<<"the minimum number of steps the elephant will take to reach his friend is: "<<step;
    // else{
    //     if(x<=10){
    //         step=2;
        

    
    // else{
    //     if(x%5==0){
    //         step=x/5;
    //     }
    //     else{
    //         step=(x/5)+1;
    //     }
    // }
    return 0;
}