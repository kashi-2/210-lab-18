// COMSC-210 | Lab | Akashdeep Singh 


#include <iostream>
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
    cout << ""
    return 0;
}