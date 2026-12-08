/*
Lab4.5 : Math Arithmentic 
Student's Name :.......
Using switch() Statement
*/
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main(){
  float num1,num2;
  system("color 2");
  run_again://label
  printf("Input number 1=");
  scanf("%f",&num1);
  printf("Input number 2=");
  scanf("%f",&num2);
  printf("\n");
  printf("******[ Menu Arithmetic ]******\n");
  printf("\t1= Add\n");
  printf("\t2= Subtract\n");
  printf("\t3= Multiply\n");
  printf("\t4= divide\n");
  printf("******[ Menu Arithmetic ]******\n");
  //
  int menu;
  printf("Enter menu(1,2,3,4):");
  scanf("%d",&menu);
  switch(menu){
    case 1:
        printf("Answer = %.2f\n",(num1+num2));break;
    case 2:
        printf("Answer = %.2f\n",(num1-num2));break;
    case 3:
        printf("Answer = %.2f\n",(num1*num2));break;
    case 4:
        printf("Answer = %.2f\n",(num1/num2));break;
    default:
        system("color 4");  //4=Red
        printf("Invalid Menu!...");       
    }
  
   //===============
      char op;  //option
      printf("\n\tPlease press 'c' to try again....!!\n");
      printf("\tPlease press 'e' to exit....!!\n");
      printf("\tPlease press 'c/e'?=");
    fflush(stdin);
    //op=getch();
    scanf("%c",&op);
      if(op=='c'||op=='C'){
          goto run_again;  
      }
      if(op=='e'||op=='E'){
          //exit(0);
         printf("\tPlease press any key to  exit....!!"); 
      }
   //===============
  getch();
  return(0);
}