#include <iostream>
#include <string>

using namespace std;

int main(){
    cout<<"enter Berlandish word and its translation to Birlandish: ";
    string berlandish,birlandish;
    cin>>berlandish>>birlandish;
    bool is_translation = false;
    for(int i=0,e=size(berlandish)-1;i<size(berlandish);i++,e--){
        if (berlandish[i]==birlandish[e]){
             is_translation=true;
        }
        else{
             is_translation=false;
        }
    }
    if (is_translation){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    return 0;}