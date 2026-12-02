#include <iostream>
#include <string>
#include <vector>
using namespace std;

class libraryItem {
    private:
    string title;
    string itemId;

    public:
    libraryItem (string t, string id){
        title = t;
        itemId = id;
    }

    string getTitle() const { return title;} 
    string getItemid() const {return itemId;} 

    virtual double calcFine (int dayslate) const = 0;

    virtual ~libraryItem() {};
};

class txtbook : public libraryItem {
    public: 
    txtbook (string title, string itemId): libraryItem (title, itemId){}

    double calcFine (int daysLate) const override {
        return daysLate*1.50;
    }
};
class refBook : public libraryItem {
    public:
    refBook (string title, string itemId) : libraryItem(title, itemId) {}

    double calcFine (int daysLate) const override {
        return daysLate*5.00;
    }
};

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
