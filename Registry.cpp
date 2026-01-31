#include "Registry.h"
#include <iostream>
#include <fstream>
#include <algorithm>

using namespace std;

namespace Military {

    Registry::~Registry() {
        for (size_t i = 0; i < data.size(); i++)
            delete data[i];
    }

    void Registry::add(MilitaryUnit* m) {
        if (!m) throw string("Invalid object");
        data.push_back(m);
    }

    void Registry::removeBySurname(const string& s) {
        for (auto it = data.begin(); it != data.end(); ++it) {
            if ((*it)->getSurname() == s) {
                delete* it;
                data.erase(it);
                cout << "Record removed\n";
                return;
            }
        }
        throw string("Record not found");
    }

    void Registry::searchBySurname(const string& s) const {
        for (size_t i = 0; i < data.size(); i++)
            if (data[i]->getSurname() == s)
                cout << *data[i] << endl;
    }

    void Registry::sortByIncome() {
        sort(data.begin(), data.end(),
            [](MilitaryUnit* a, MilitaryUnit* b) {
                return a->getIncome() > b->getIncome();
            });
    }

    void Registry::printAll() const {
        for (size_t i = 0; i < data.size(); i++)
            cout << *data[i] << endl;
    }

    void Registry::saveToFile(const string& file) const {
        ofstream out(file.c_str());
        if (!out) throw string("File open error");

        for (size_t i = 0; i < data.size(); i++)
            data[i]->save(out);

        out.close();
    }

}