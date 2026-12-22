#include <iostream>
#include <ctime>
using namespace std;


int main (){

int num;
int guess;
int tries;
srand(time(0));
num = (rand() % 5000) + 1;

cout << " :::::::::::::::::::::::::::NUMBER GUSSING GAME :::::::::::::::::::: \n";
 cout << endl;
 cout << endl;

do{
	cout << "Please enter the number from 1 to 200 : ";
cin >> guess;

tries++;

if( num > guess){
	cout << "the number is too low :< \n";
} else if(num < guess){
	cout << "the number is too high :< \n ";
} else {

       cout << "the number is correct :> :: #TRIES  " << tries << endl;
   }
	
	
	
} while(num != guess);

cout << endl;



 cout << "===============================THE END==============================";
 
	
	
	
	return 0;
}