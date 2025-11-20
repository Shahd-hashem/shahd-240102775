#include <iostream>
#include <string>
#include <set>

using namespace std;

int main() {
    cout<<"enter the colors of horseshoes: ";
    set <int> colors;
    int x;
    for(int i=0;i<4;i++){
        cin>>x;
        colors.insert(x);
    }
    int different_colors=colors.size();
    cout<<"the minimum number of horseshoes needs to buy:"<<4-different_colors<<endl;

    // for(int i=0;i<4;i++){
    //     for(int e=0;i<4;i++){
    //         if (arr[i] !=arr[e]){
    //             different_colors++;
    //             }
            

    //     }
    // };
    cout<<"the number of different colors is: "<<different_colors;
    return 0;
}