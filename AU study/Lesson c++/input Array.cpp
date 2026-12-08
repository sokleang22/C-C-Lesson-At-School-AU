#include<iostream>
#include<conio.h>
using namespace std;
int main(){
    int num[1000];
    int i,n;
    cout<<"Enter number index = ";
    cin>>n;
    for( i=0;i<=n-1;i++){
        cout<<"Enter value of element["<<i<<"] = ";
        cin>>num[i];
    }
    cout <<"Show value of element :\n";
    for(i=0;i<=n-1;i++){
        cout<<"element["<<i<<"] = "<<num[i]<<endl;
    }
    getch();
    return(0);
}