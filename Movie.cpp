// COMSC-210 | Lab | Akashdeep Singh 


#include <iostream>
#include <string>
using namespace std;

//Named constants
const float MIN_RATING = 0.0;
const float MAX_RATING = 5.0;

//Node structure
struct Node {
    float rating;
    string comment;
    Node* next;
};

//Function prototypes
void addHead(Node*&, float, string);
void addTail(Node*&, float, string);
void outputReviews(Node*);
void deleteList(Node*&);


int main()
{
    Node* head = nullptr;
    int choice;
    float rating;
    string comment;
    char again = 'y';

    cout << "Which linked list method should we use?\n";
    cout << "    [1] New nodes are added at the head of the linked list\n";
    cout << "    [2] New nodes are added at the tail of the linked list\n";
    cout << "Choice: ";
    cin >> choice; 

    while (again == 'y' || again == 'Y')
    {
        cout << "Enter review rating 0-5: ";
        cin >> rating;
        cin.ignore(); //this will clear newline

        cout << "Enter review comments: ";
        getline(cin, comment);

        if (choice == 1)
            addHead(head, rating, comment);
        else    
            addTail(head, rating, comment);

            cout << "Enter another review? Y/N: ";
            cin >> again;
    }
    cout << "\nOutputting all reviews:\n";
    outputReviews(head);

    deleteList(head);

    return 0;
}

//addHead() adds a node to the front of the linked list
//arguments: head pointer reference, rating, comment
void addHead(Node*& head, float rating, string comment)
{
    Node* newNode = new Node;

    newNode->rating = rating;
    newNode->comment = comment;
    newNode->next = head;

    head = newNode;
}

//addTail() adds a node to the end of the linked list
//arguments: head pointer reference, rating, comment
void addTail(Node*& head, float rating, string comment) 
{
    Node* newNode = new Node;

    newNode->rating = rating;
    newNode->comment = comment;
    newNode->next = nullptr;

    if (!head) {
        head = newNode;
        return;
    }

    Node* current = head;

    while (current->next)
        current = current->next;

    current->next = newNode;
}

//outputReviews() prints all reviews and caculates average
//arguments: head pointer
void outputReviews(Node* head)
{
    if (!head) {
        cout << "No rewviews entered.\n";
        return;
    }

    Node* current = head;
    int count = 1;
    float total = 0;

    while (current) {
        cout << "    > Review #" << count << ": " << current->rating << ": " << current->comment << endl;

        total += current->rating;
        current = current->next;
        count++;
    }

    cout << "    > Average: " << total / (count - 1) << endl;
}

//deleteList() deletes the entire linked list
//arguemnts: head pointer reference
void deleteList(Node*& head)
{
    Node* current = head;

    while (current) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }

    head = nullptr;
}