#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout<<"enter the number of people who were asked: ";
    cin>>n;
    int arr[n];
    cout<<"enter each person opinion for the problem(0:EASY,2:HARD): ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            count++;
        }

    }
    if(count==n){
        cout<<"EASY";
    }
    else{
        cout<<"HARD";
    }
    return 0;
}