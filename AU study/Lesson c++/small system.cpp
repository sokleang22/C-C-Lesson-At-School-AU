//using C++
//Basic UserLogin
#include<iostream>
#include<string.h>
#include<stdlib.h>
#include<conio.h>
using namespace std;
int main(){
  system("color 71");
  char user_id[200];
  char password[200];

  cout<<"\n\t***** Welcome to My System ******\n";
  cout<<"\t_________________________________\n";
  cout<<"\tEnter user id  ="; cin>>user_id;
  cout<<"\tEnter password ="; cin>>password;
  if(strcmp(user_id,"Sokleang")==0 && strcmp(password,"123")==0)
  {
    
 //===================================
 
    cout<<"\tLogin OK......\n";
 //===================================  
  }
   //===================================
  else{
    cout<<"\tLogin Fail......\n";
    //exit(0);
  }
   //===================================
   int order;
    cout<<endl<<" Hello everyone! \n\tWelcome to A.U"<<endl;
    cout<<" -------   MENU ORDER  -------"<<endl;
    cout<<"1-------   Burger       ------"<<endl;
    cout<<"2-------   French Fries ------"<<endl;
    cout<<"3-------   Pizza        ------"<<endl;
    cout<<"4-------   Sandwicches  ------"<<endl;
  
    cout<<"-------------------------"<<endl;
    cout<<" Please, Code Order=";
    cin>>order;
    cout<<"  _________________________"<<endl;
    cout<<" |############*############|"<<endl;
    cout<<""<<endl;
    cout<<" #|[ ";
    switch(order)
    {
      case 1:cout<<order<<" -Burger";
      break;
      case 2:cout<<order<<" -French Fries";
      break;
      case 3:cout<<order<<" -Pizza";
      break;
      case 4:cout<<order<<" -Sandwicches";
      break;
      default :cout<<order<<" -Invalid code Order";
      break;
  }
  cout<<"  ]|#"<<endl;
  cout<<""<<endl;
  cout<<" |############@############|";
    
//===================================
  getch();
  return(0);
}   