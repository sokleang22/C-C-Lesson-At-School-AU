#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
int main(){
    string item[4]={"Burger","French Fries","Pizza","Sandwicches"};
    int i;
    float qty,price,amt,t_amt=0;
    cout<<"\nOrder Item list:"<<endl;
    cout<<"\n_________________________________\n\n";
    for(i=0;i<4;i++){
        cout<<item[i]<<endl;
        cout<<"No."<<i+1<<endl;
        // cout<<"Item="<<endl;
        cout<<"How many="; cin>>qty;
        cout<<"Price= $"; cin>>price;
        amt=qty*price;
        cout<<"\n---------------------------------\n";
        t_amt=t_amt+amt;
        cout<<"Total Amount="<<t_amt;
    }
        cout<<"Total Amount="<<t_amt;
        cout<<"\n---------------Thank you------------------\n";
        
    getch();
    return 0;
}