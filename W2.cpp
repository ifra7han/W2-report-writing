#include <iostream>
#include <string>
#include <vector>
using namespace std;

class libraryitem {
    private:
    string title;
    string itemid;

    public:
    libraryitem (string t, string id){
        title = t;
        itemid = id;
    }

    string getTitle() const { return title;} 
    string getItemid() const {return itemid;} 

    virtual double calcfine (int dayslate) const = 0;

    virtual ~libraryitem() {};
};

class txtbook : public libraryitem {
    public: 
    txtbook (string title, string itemid): libraryitem (title, itemid){}

    double calcfine (int dayslate) const override {
        return dayslate*1.50;
    }
};
class refbook : public libraryitem {
    public:
    refbook (string title, string itemid) : libraryitem(title, itemid) {}

    double calcfine (int dayslate) const override {
        return dayslate*5.00;
    }
};
