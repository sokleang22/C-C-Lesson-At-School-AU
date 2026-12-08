//Function in C++
#include<iostream>
#include<conio.h>
using namespace std;
//
int add(int a,int b){
  return(a+b);
}
int add(int a ,int b,int c){
  return(a+b+c);
}
//
double add(int x,double y){
  return(x+y);
}
//
double add(double p,int q){
  return(p+q);
}
//
int main(){
  cout<<"Add-1="<<add(10,20)<<endl;
     cout<<"Add-2="<<add(10,20,30)<<endl;
     cout<<"Add-3="<<add(10,20.22)<<endl;
     cout<<"Add-4="<<add(10.22,20)<<endl;
  getch();
  return(0);
}