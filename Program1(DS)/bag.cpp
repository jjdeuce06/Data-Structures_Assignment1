#include <iomanip>
#include "bag.h"
#include <string>
#include <fstream>
#include <iostream>

using namespace std;


Bag::Bag()
{
	head = nullptr;
	temp = nullptr;
}

void Bag::insert(const int num)
{
	Node *newNode;	//point to new node
	
	//Allocate a new node and store num in there
	newNode = new Node;
	newNode->data = num;
	newNode->next = nullptr;
	
	if (!head)	//if there are no nodes, make newNode the first one
		head = newNode;
	else	//otherwise, insert newNode at the end
	{
		//initialize nodePtr to head of list
		current = head;
		
		//Find the last node in the list, while nodePtr->next is not null
		while(current->next!= nullptr)
		{
			current = current->next;
		}
		
		//insert newNode as last node
			current->next = newNode;
			cout << "Data Inserted\n";
	}
}


void Bag::remove(void)
{

	if (head == nullptr) 
	{
        cout << "The bag is empty\n";
        return;
    }

    
    
    current = head;
    temp = nullptr;
    
    int num = this->nodecount();
    
	srand(time(0));
    int ran = rand() % num + 1;
    
    for (int i = 1; i < ran; i++) {
        temp = current;
        current = current->next;
    }

    cout << "random position: " << ran << "\n";
    cout << "data at position: " << current->data << "\n";
    cout << "Deleting data: " << current->data << "\n";


    if (temp == nullptr) {
        head = head->next;
    } else {
        temp->next = current->next;
    }

    delete current;
    current = nullptr;
	
	 /*if (head == nullptr) 
	 {
        cout << "The bag is empty\n";
        return;
    }
    temp = head;
    
    int count = 0;
    int num = nodecount();
              
	srand(time(0));
    int ran = rand() % num + 1;
    cout << "random position: " << ran << "\n";
    
    current = head;
    while (temp->next != nullptr && count != ran) 
	{
        temp = temp->next;
        count++;
        if (count >= 1)
        {
        	current = head->next;
		}
    }
    
    cout << "Current is at: " << current->data << endl;
    cout << "Temp is at node number: " << temp->data << endl;

	if (temp == head)
	{
		head = head->next;
		cout << "Deleting data: " << temp->data << "\n";
		cout << "data at position: " << temp->data << "\n";
		delete temp;
		temp = nullptr;
	}
	else if (temp->next == nullptr)
	{
		cout << "Deleting data: " << temp->data << "\n";
		cout << "data at position: " << temp->data << "\n";
		delete temp;
		temp = nullptr;
		current->next = nullptr;
	}
	else
	{
		current->next = temp->next;
		cout << "Deleting data: " << temp->data << "\n";
		cout << "data at position: " << temp->data << "\n";
		delete temp;
		temp = nullptr;
	}*/
	
	
	
}

int Bag::nodecount(void)
{	
	int count = 0;
	
	current = head;
	
	while(current!=0)
	{
		current = current->next;
		count++;
	}
	

	return count;
}


void Bag::displayBag()
{
	Node* nodeptr = head;
	int count = 0;
	
    while(nodeptr)
    { 
        cout << nodeptr->data << setw(5);
        count++;
        if (count % 3 == 0)
        {
        	cout << "\n";
		}
        nodeptr = nodeptr -> next;
    }
    
    cout<<endl;
}


ostream &operator << (ostream &outp, const Bag &b1)
{
	
	Node *nodeptr = b1.head;
	int count = 0;
    while (nodeptr != nullptr)
    {
        outp << nodeptr->data << " "; // Output the data of the current node
        count++;
        if (count % 3 == 0)
        {
        	outp << "\n";
		}
        nodeptr = nodeptr->next;      // Move to the next node
    }
    outp << endl; // Add newline at the end
    return outp;  //returns outp
}

/*bool Bag::searchBag(int num)
{
	bool found = false;
	Node* nodeptr = head;
	while(nodeptr != nullptr && head != nullptr)
	{
		if (nodeptr->data == num)
		{
			found = true;
		}
		nodeptr = nodeptr->next;
	}
	return found;
}*/

Bag::~Bag()
{
	Node *nodeptr
	Node* temp = head;
	while (temp != nullptr)
	{
		nodeptr = temp->next;
		delete temp;
		temp = nodeptr;
	}
}











