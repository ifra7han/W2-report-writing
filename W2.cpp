#include <iostream>
#include <string>
#include <vector>
using namespace std;

//Encapsulation (Parent class):
class libraryItem {
    private: //variables made safe by putting under private 
    string title;
    string itemId;

    public:
    //Constructor made with public variables
    libraryItem (string t, string id){
        title = t;
        itemId = id;
    }

    string getTitle() const { return title;} //getter functions to access private data safely
    string getItemid() const {return itemId;}


    //Polymorphism being setup using virtual function
    virtual double calcFine (int dayslate) const = 0;

    virtual ~libraryItem() {}; //virtual destructor: when a library item is deleted, memory is cleaned up properly
};

//Inheritance:
//Child class 1: 
class txtbook : public libraryItem {
    public: 
    txtbook (string title, string itemId): libraryItem (title, itemId){} //passing on values recieved by child class to the parent class 

    double calcFine (int daysLate) const override { //overriding the virtual function (polymorphsim)
        return daysLate*1.50; //textbooks will have a standard fine of $1.50 per day
    }
};

//Child class 2:
class refBook : public libraryItem {
    public:
    refBook (string title, string itemId) : libraryItem(title, itemId) {}

    double calcFine (int daysLate) const override {
        return daysLate*5.00; //reference books have a standard fine of $5.00 per day
    }
};

//FUNCTIONAL PROGRAMMING:
//(Abstraction): Reusuable function for any type of book without showing all the calculation 
double calcFine(int daysLate, double dailyRate){ //Pure function 1: the output depends only on input (parameters)
    if (daysLate <= 0)
    {
        return 0.0;
    }
    else{
        return dailyRate*daysLate; //this will calculate the fine for any type of book
    }
    
}
double calcFineTotal (const vector<int>& daysLateList, double dailyRate) { //Pure function 2: using a vector function
    double total = 0.0;
    //using a range for loop to store the number of days 
    //into its variable from the list of late days
    for (int days: daysLateList) 
    {
        total = total + calcFine(days, dailyRate); //calculated fine for each book will be added to the existing total
    }
    return total;
}

int main () {
    cout << "--- SMART LIBRARY SYSTEM ---" << endl;

    int choice;
    string title, id;
    int daysLate;

    cout << "Select item:\n 1. Textbook\n 2. Reference book\n Enter choice (1 or 2): " << endl;
    cin >> choice;

    while (cin.fail() || choice != 1 && choice != 2)
    {
        cout << "Invalid input! Please try again: " << endl;
        cin.clear();    
        cin.ignore(1000, '\n');

        cin >> choice;
    }

    cout << "Enter book title: " << endl;
    cin >> ws; //Clears unnecessary new lines in the input buffers
    getline(cin, title); 

    cout << "Enter item id: ";
    cin >> id;

    cout << "Enter days late: ";
    cin >> daysLate;

    while (cin.fail())
    {
        cout << "Invalid input! Please enter numbers only! " << endl;
        cin.clear();    
        cin.ignore(1000, '\n');

        cin >> daysLate;
    }
    
    libraryItem* item = nullptr;

    if (choice == 1) 
    {
        item = new txtbook(title, id); //(Polymorphism) Dynamically creating new object based on user input 
    }
    else {
        item = new refBook(title, id);
    }

    cout << "Calculation result (OOP)" << endl;
    cout << "Item: " << item->getTitle() << " (ID: " << item->getItemid() << ")" << endl;
    cout << "Your calculated fine is: " << item->calcFine(daysLate) << endl;

    delete item;  //Clears up dynamic memory

    cout << "---Calculating total fines for multiple books---" << endl;
    cout << endl;

    int numBooks;
    cout << "How many overdue books do you want to process?: ";
    cin >> numBooks;

    while (cin.fail())
    {
        cout << "Invalid input! Please enter numbers only! " << endl;
        cin.clear();    
        cin.ignore(1000, '\n');

        cin >> numBooks;
    }



    vector<int> overdueDaysList;
    for (int i = 0; i < numBooks; i++)
    {
        int days;
        cout << "Please enter days late for book " << (i+1) << ": ";
        cin >> days;
        overdueDaysList.push_back(days);
    }

    double stdRate = 1.50;

    double totFines = calcFineTotal(overdueDaysList, stdRate);

    cout << "Total fine pool calculated at a standard rate of " << "$" << stdRate << " is " << totFines << endl;

    return 0;

    
   

    
}
