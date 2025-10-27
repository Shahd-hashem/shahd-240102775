#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"how many bananas you wants to buy(w) and how much money do u have(n) and specify the how much for each banana(k)  : ";
    int w,n,k;
    cin>>w>>n>>k;
    int total_cost=0;
    for (int i=1;i<=w;i++){
        total_cost+=(i*k);
    }

    int money_to_borrow=total_cost - n;
    if(money_to_borrow>=0){
        cout<< "you have to borrow :"<<money_to_borrow << "  dollars" ;
    }
    else{
        cout<<0;
     }

    
    return 0;}