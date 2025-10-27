#include <iostream>
#include <string>
using namespace std;

int main(){
    cout<<"enter a word:";
    string word;
    cin>>word;
    int upper =0,lower =0;
    for(char c :word){
        if(toupper(c)==c){
            upper++;
        }
        else{
            lower++;
        }
    }

    if(upper>lower){
        for(char &c:word){
        c=toupper(c);}
    }else{
        for(char &c:word){
        c=tolower(c);}
    }
    cout<<"the converted word is: "<<word;
    return 0;}