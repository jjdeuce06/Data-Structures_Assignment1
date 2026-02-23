#include <iostream>
#include<iomanip>
#include "bag.h"
#include <string>
#include <fstream>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main() {
	int dec, ins;
	Bag bag1;

	while(true)
	{
	

		cout << "Welcome to the Bag program!" << endl;
	
		cout << "Choose an option from the menu below\n";
        cout << "1. Insert" << endl;
        cout << "2. Remove" << endl;
        cout << "3. Display all values " << endl;
        cout << "4. Quit" << endl;
        cout << "Enter your choice(1-4): ";
        
        
    	while(!(cin >> dec) || cin.peek() != '\n')
	   {
	     cout << "Please enter a number 1-4: ";
	     cin.clear();
	     cin.ignore(30000, '\n');            
	   }
	   cin.get();
	   
	   
	   switch(dec)
	   {
	   		case 1:
	   			cout << "Insert a Value: ";
	   			cin >> ins;
				bag1.insert(ins);
		   		system("CLS");
	   			break;
	   			
	   		case 2:
	   			system("CLS");
	   			bag1.remove();
	   			break;
	   			
	   		case 3:
	   			
	   			cout <<	"Here are the contents of your bag: \n";
	   			cout << bag1;
	   			system("pause");
	   			system("CLS");
	   			break;
	   			
	   		case 4:
	   			cout <<"Quitting...";
	   			bag1.~Bag();
			   	return dec;
			   	break;
			default:
			   	system("CLS");
				cout << "Invalid choice!!!"<< endl;
	   }
	
        
}
	return 0;
}