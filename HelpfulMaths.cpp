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



    // if(calc.find('+')){
    //     arr[i]=int(calc[calc.find('+')-1]);


        // arr[i]=stoi(calc.substr(0,calc.find('+')));
        // calc=calc.substr(calc.find('+')+1);


    // if(c=='+'||c=='-'||c=='*'||c=='/'){
        //     cout<<"the result is: ";
        //     int left=stoi(calc.substr(0,calc.find(c)));
        //     int right=stoi(calc.substr(calc.find(c)+1));
        //     switch(c){
        //         case '+':
        //             cout<<left+right;
        //             break;
        //         case '-':
        //             cout<<left-right;
        //             break;
        //         case '*':
        //             cout<<left*right;
        //             break;
        //         case '/':
        //             if(right!=0){
        //                 cout<<left/right;
        //             }
        //             else{
        //                 cout<<"Error: Division by zero!";
        //             }
        //             break;
        //     }
        // }
    }
    return 0;
}