#include<iostream>
using namespace std;

void add(){
    int a=9;
    int b=4;
    cout<<a+b;
}
int sub(){
    int a,b;

    cin>>a>>b;
    return a-b;
}

int main(){
    string fun;

    cin>>fun;
    if(fun=="add"){
        add();
    }else if(fun == "sub"){
        cout<<sub();
        
    }else{
        cout<<"Please enter add";
    }
    return 0;
}