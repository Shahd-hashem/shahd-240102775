#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main(){
    cout<<"enter the calculation : ";
    string calc;
    cin>>calc;
    int count=0;
    for(char c:calc){
        if(c=='+'){
            count++;
        }
        ;
    }
    int index=0;
    int arr[count+1];
    for(int i=0;i<calc.length();i++){
        if (calc[i]!='+'){
            arr[index]=calc[i]-'0';
            index++;
        }
        
    }

    sort(arr,arr+count+1);
    for(int i=0;i<=count;i++){
        cout<<arr[i];
        if(i<count){
            cout<<"+";
        }



    }
    return 0;
}