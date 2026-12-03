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
double calcFine(int daysLate, double dailyRate){
    if (daysLate <= 0)
    {
        return 0.0;
    }
    else{
        return dailyRate*daysLate;
    }
    
}
double calcFineTotal (const vector<int>& daysLateList, double dailyRate) {
    for (int days: daysLateList)
    {
        double total = 0.0;
        total = total + calcFine(days, dailyRate);
    }
    return total;
    
}

int main () {
    cout << "--- SMART LIBRARY SYSTEM ---" << endl;

    int choice;
    string title, id;
    int daysLate;

    cout << "Select item:\n 1. Textbook\n 2. Reference book\n 3. Enter choice (1,2 or 3): " << endl;
    cin >> choice;

    cout << "Enter book title: " << endl;
    cin >> ws;
    getline(cin, title); 

    cout << "Enter item id: " << endl;
    cin >> title;

    libraryItem* item = nullptr;

    if (choice == 1)
    {
        item = new txtbook(title, id);
    }
    else {
        item = new refBook(title, id);
    }
   

    
}
