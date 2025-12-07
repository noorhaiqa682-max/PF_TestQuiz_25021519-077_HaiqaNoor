#include <iostream>
using namespace std;
int main(){
    
int items;
int quantity;
int number=0;

cout<<"enter your items:";
cin>>items;

for(int i=1;i<=items;i++){
    cout<<"enter your quantity of"<<i<<"items:";
    cin>>quantity;
    if (quantity<8){
        number++;
        cout<<"Recorder Needed"<<endl;
    }
}
cout<<"number of Recorder Needed items:"<<number<<endl;
}