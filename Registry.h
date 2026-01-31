#pragma once
#include <vector>
#include <string>
#include "MilitaryUnit.h"

namespace Military {

    class Registry {
        std::vector<MilitaryUnit*> data;

    public:
        ~Registry();

        void add(MilitaryUnit*);
        void removeBySurname(const std::string&);
        void searchBySurname(const std::string&) const;
        void sortByIncome();
        void printAll() const;
        void saveToFile(const std::string&) const;
    };

}
