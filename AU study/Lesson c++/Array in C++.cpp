#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    string stuName[5]={"Sukuna","Gojo","Itadori","Nanami","Inumaki"};
    int i=0;
    while (i<=4)
    {
        cout<<i<<"-"<<stuName[i]<<endl;
        i++;
    }
    getch();
    return(0);
}