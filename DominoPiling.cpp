#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"entrer the dimensions of the the domino pile (n m): ";
    int n,m;
    cin>>n>>m;
    int total_dimention=n*m;
    int number_of_dominoes=total_dimention /2;
    cout<<"the maximum number of dominoes that can be placed is: "<<number_of_dominoes;

    return 0;
}