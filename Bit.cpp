#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;    int x=0;
    string arr[n];
    cout <<"enter the number of operator: ";
    cin >> n;
    for(int i=0;i<n;i++){
        cout<<"enter the operator: ";
        cin>>arr[i];
        if (arr[i]=="++x"||arr[i]=="x++"){
            x++;
        }
        else if (arr[i]=="--x"||arr[i]=="x--"){
            x--;
        } 
    }



    cout<<"the final value of x is: "<<x;
    return 0;
}