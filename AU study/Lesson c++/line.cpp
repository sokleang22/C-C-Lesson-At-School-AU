#include<iostream>
#include<conio.h>
using namespace std;
void line(int num);
int main(){
    line(30);
    getch();
    return 0;
}
void line(int num){
    for(int i=0;i<num;i++){
        cout<<"==========================================\n";
    }
}