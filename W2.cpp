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
    string title;
    int daysLate;
    string id;

    cout << "Selcet item: " << endl;
    cout << "Textbook " << endl;
    cout << "Reference book " << endl;
    cout << "Enter choice " << endl;

}
