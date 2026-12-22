#include <iostream>
#include <iomanip>
using namespace std ;

void showBalance(double balance);
double deposit();
double withDraw(double balance);

int main (){
	
	double balance = 0;
	int choice = 0;
		cout << "<======================****BANKING SYSTEM****=====================> \n";
	
	do{
		
	cout << "please enter your option \n";
	cout << "*****************************************\n";
	cout << "1. Show money :\n";
	cout << "2. Deposit money : \n";
	cout << "3. Withdraw money :\n";
	cout << "4. Exit :\n ";
	cin >> choice;
	
	cin.clear();
	fflush(stdin);
	
	switch(choice){
		case 1:   showBalance(balance);
			break;
		case 2:   balance += deposit();
		showBalance(balance);
		    break;	
	 	case 3:   balance -= withDraw(balance);
	 	showBalance(balance);
		    break;
		case 4:  cout << "Thank you for visiting the store : " << endl;
		    break;
		default : cout << " !!!!!!!!!! INVALID OPTION !!!!!!!!!!!! : \n ";
	}
		
	} while( choice != 4 );
		cout <<"***********************************************************************************************************\n";	
	
	return 0;	
			
	
}


void showBalance(double balance){
	  cout << " YOUR BALANCE IS : $ " << setprecision(4) << fixed << balance << endl; 
}
	
	
	
double deposit(){
	double amount  = 0;
	cout << " Please enter the Depositing  amount : ";
	cin >> amount ;
	if (amount > 0){
	     	return amount;
	} 
	else{
		cout << "Please enter correct amount : \n";
			return 0;
	}	 
}
	
	
double withDraw(double balance){
	double amount = 0;
	cout << "Please enter your withdraw amount : ";
	cin >> amount ;
	if(amount > balance ){
		cout << " !!!!!!!!!!!!!!!!!!!!!!INVALID AMOUNT!!!!!!!!!!!!!!!" << endl;
		return 0;
	}else if(amount < 0){
		cout << " !!!!!!!!!!!!!!!!!!!Not a valid amount!!!!!!!!!!!!!! \n ";
		return 0;
	} else{
	
      return amount;}
  }

