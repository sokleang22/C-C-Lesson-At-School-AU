#include<iostream>
#include<conio.h>
using namespace std;
int main (){
	system("color 2");
	float score;
	string grade;
	cout <<"Enter your score=";
	cin >> score;
	if(score>=85){
		grade ='A';
	}
	else if(score>=80){
		grade='B';
	}
	else if(score>=75){
		grade='B+';
	}
	else if (score>=70){
		grade='C+';
	}
	else if(score>=65){
		grade='C';
	}
	else if(score>=60){
		grade='D+';
	}
	else if (score>=55){
		grade='D';
	}
	else if (score>=50){
		grade='E';
	}
	else if(score>=45){
		grade='F';
	} 
	//
		cout<<"You have got grade :" <<grade<<endl;
	//
	getch();
	return(0);
}