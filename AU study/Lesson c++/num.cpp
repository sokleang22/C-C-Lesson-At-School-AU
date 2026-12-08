#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    int num[5]={1065,20567,305675,4055,1000};
    int max,min,i;
    max=num[0];
    min=num[0];
    for (i=0;i<5;i++){
        if(max<num[i]){
            max=num[i];
        }
        if(min>num[i]){
            min=num[i];
        }
    }
    cout<<"Max\t="<<max<<endl;
    cout<<"Min\t="<<min<<endl;
    getch();
    return(0);
}