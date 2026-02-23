#ifndef BAG_H
#define BAG_H
#include <string>
#include <fstream>
#include <iostream>
using namespace std;

struct Node
		{
			int data;
			struct Node *next;
		};

class Bag
{
	public:
		Bag();
		
		friend ostream& operator << (ostream&, const Bag&);
		
		void insert(const int);
		void remove(void);
		void displayBag();
	
		int nodecount(void);
		
		~Bag();
		
	private:
		Node *head;	
		Node *current;
		Node *temp;
};

#endif