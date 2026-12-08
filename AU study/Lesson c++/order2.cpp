//Array in C++
#include<iostream>
#include<conio.h>
#include<stdio.h>
using namespace std;
int main(){
  system("color 71");
  string item[5]={"Burger","French Fries","Pizza","Sandwicches ","Spaghetti"}; //array
  int i;
  float qty,price,amt,t_amt=0;
  cout<<"\nOrder Item List:"<<endl;
  cout<<"\n_____________________________\n\n";
  for(i=0;i<5;i++){
      cout<<"No."<<i+1<<endl;
      cout<<item[i]<<endl;
      cout<<"How many   =";cin>>qty;
      cout<<"Price      =$";cin>>price;
      amt=qty*price;
      cout<<"Amount              =$"<<amt;
      cout<<"\n------------------------\n";
      t_amt=t_amt+amt;
  }
      cout<<"Total Amount           =$"<<t_amt;
      cout<<"\n___________Thaks__________\n";
  getch();
  return(0);
}