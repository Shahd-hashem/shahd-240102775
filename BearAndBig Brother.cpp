#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"enter  Limak's weight Bob's weight recpectivly: ";
    int Limak_weight,Bob_weight;
    cin>>Limak_weight>>Bob_weight;
    int years=0;
    while (Limak_weight<=Bob_weight){
        Limak_weight=Limak_weight*3;
        Bob_weight=Bob_weight*2;
        years++;
    }
    cout<<"the number of years until Limak's weight is greater than Bob's weight is: "<<years;
    return 0;}