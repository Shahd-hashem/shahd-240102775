#include <iostream>
using namespace std;

int main() {
    int amount;
    cout<<"enter the dollars in the bank: ";
    cin>> amount;
    int count=0;
    while (true)
    {         
        if (amount>=100){
            count++;
            amount=amount-100;
        }else{
            break;
        }
    }
    while (true)
    {         
        if (amount>=20){
            count++;
            amount=amount-20;
        }else{
            break;
        }
    }
    while (true)
    {         
        if (amount>=5){
            count++;
            amount=amount-5;
        }else{
            break;
        }
    }
    while (true){

    if(amount>=1 && amount<5){
        count++;
        amount=amount-1;
    }else{
            break;
        }
}
    cout<<count;
    return 0;
}