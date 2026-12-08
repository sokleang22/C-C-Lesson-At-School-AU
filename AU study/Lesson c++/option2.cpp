// Function 
#include<iostream>
#include<conio.h>
using namespace std;
//
  void max(int a,int b)
  {
    int result;
    if(a>b){
      result=a;
    }
    else {
      result=b;
    }
    cout<<"Max   ="<<result<<endl;
      
  }
//
void min(int a,int b)
  {
    int result;
    if(a<b){
      result=a;
    }
    else {
      result=b;
    }
    cout<<"Min   ="<<result<<endl;
      
  }
//
int main(){
   int a,b;
   cout<<"Enter a =";cin>>a;
   cout<<"Enter b =";cin>>b;
  //
  max(a,b);
  min(a,b);
  //
  max(100,200);
  min(100,200);
  //
  getch();
  return(0);
}