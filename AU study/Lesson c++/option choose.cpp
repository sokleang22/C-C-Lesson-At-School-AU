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
    cout<<"Enter your option : ";
    cin>>op;
        cout << "--------------------\n";
    switch(op){
        case 1:
            if(a>b){
                cout<<"MAX value is : "<<a;
            }
            else{
                cout<<"MAX value is : "<<b;
            }
            break;
        case 2:
            if(a<b){
                cout<<"MIN value is : "<<a;
            }
            else{
                cout<<"MIN value is : "<<b;
            }
            break;
        default:
            cout<<"Invalid option";

    }
    getch();
    return 0;
}