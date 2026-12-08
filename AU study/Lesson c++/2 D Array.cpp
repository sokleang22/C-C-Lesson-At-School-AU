#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    int a[5][5]={
                    {10,20,30,40,50},
                    {60,70,80,90,100},
                    {110,120,130,140,150},
                    {160,170,180,190,200},
                    {210,220,230,240,250}
                };
    int i,j;
    cout<<"Show Array : \n";
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            cout<<a[i][j]<<"\t";
        }
        cout<<"\n";
    }
    getch();
    return(0);
}