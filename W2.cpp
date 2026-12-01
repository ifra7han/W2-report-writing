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

    virtual double calcfine (string dayslate) const = 0;

    virtual ~libraryitem() {}
}