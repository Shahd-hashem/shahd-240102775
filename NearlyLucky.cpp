#include <iostream>
#include <string>
using namespace std;

int main() {
   string n;
   cout<<"please enter number: ";
   cin>>n;
   
   char num[n.length()];

   int count=0;
   for(int i=0;i<n.length();i++){
        num[i]=n[i];
        cout<<num[i]<<" ";
        if(num[i]=='4' or num[i]=='7'){
            count++;}
          
   }
   cout<<count<<endl;
   if(count==7 or count==4){
       cout<<"Yes";
   }
   else{cout<<"No";}
}