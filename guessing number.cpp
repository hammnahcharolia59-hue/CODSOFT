#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){

int attempt=0;
int in;
int sn;
cout<<"-------------------------------------------------\n\n";
cout<<"WELCOME TO NUMBER GUESSING GAME:\n\n";
    
	srand(time(0));
	sn=rand()%50+1;
	
	cout<<"Choose Number 1 To 50\n\n"<<endl;
	cout<<"--------------------------------------------\n\n";
	cout<<"--------------LETS START--------------------\n\n";

do{
	
	cout<<"\n CHOOSE THE NUMBER : ";
	cin>>in;
	attempt++;
	if(in>sn){
		cout<<"NUMBER IS HIGH"<<endl;
	}
	else if(in<sn){
		cout<<"NUMBER IS LOW "<<endl;
	}
	else{
		cout<<"\n CONGRATUTALTIONS..YOU WON .....\n"<<endl;
		cout<<"YOUR ATTEMPT TO GUESS THE RANDOM NUMBER WAS: "<<attempt<<endl;
		
	}
	
}while(in!=sn);
    cout<<"THANK YOU FOR PLAYING ......";
    return 0;
}