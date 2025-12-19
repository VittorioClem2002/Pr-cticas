#include <iostream>

using namespace std;

int main(){
    int x=1,i,j;
    float f;
    f=3.433443435;
    cout<<"Hi, I'm a simple code\nTesting how your computer is printing your lines"<<endl;
    for (i=0;i<=5;i++){
        if(x%2!=0){
            for(j=0;j<10;j++){
                cout<<"*";
            }
        }
        if(x%2==0){
            for(j=0;j<5;j++){
                cout<<"*";
            }
        }
        cout<<endl;
        x+=1;
    }
    x=13;
    cout<<x%10<<endl;
    cout<<f;
}