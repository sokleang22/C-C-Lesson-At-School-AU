#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter first value : ";
    cin>>a;
    cout<<"Enter second value : ";
    cin>>b;
        cout << "--------------------\n";
    int op;
    cout<<"1= finding MAX\n";
    cout<<"2= finding MIN\n";
        cout << "--------------------\n";
    cout<<"Enter your option here : ";
    cin>>op;
        cout << "--------------------\n";
    switch(op){
        case 1:
            if(a>b){
                cout<<"MAX value isss : "<<a;
            }
            else{
                cout<<"MAX value issss : "<<b;
            }
            break;
        case 2:
            if(a<b){
                cout<<"MIN value issss : "<<a;
            }
            else{
                cout<<"MIN value isss : "<<b;
            }
            break;
        default:
            cout<<"Invalid optionss";

    }
    getch();
    return 0;
}