#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"enetr a wrord to capitalize: ";
    string word;
    cin>>word;
    word[0]=toupper(word[0]);
    cout<<"the capitalized word is: "<<word;
    return 0;}