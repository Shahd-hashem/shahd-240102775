#include <iostream>
#include <string>
using namespace std;

int main() {
    int year;
    int next_year;
    cout<<"please enter year: ";
    cin>>year;
    for(int i=year+1;i<=9000;i++){
        string y=to_string(i);
        if (y[0]!=y[1] && y[0]!=y[2] && y[0]!=y[3] && y[1]!=y[2] && y[1]!=y[3] && y[2]!=y[3]){
            next_year=i;
            cout<<"the next beautiful year is: "<<next_year;
            break;
        }
    }
    return 0;
}
// 1987