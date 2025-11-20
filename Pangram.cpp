#include <iostream>
#include <string>
#include <set>
using namespace std;

int main() {    
    int n=26;
    cout<<"enter the string: ";
    string word;
    cin>>word;
    set <char> letters;
    for (char c : word){
        letters.insert(tolower(c));
    }

    if(letters.size()<n){
        cout<<"not pangram";
        return 0;
    }
    cout<<"pangram";
    return 0;
}