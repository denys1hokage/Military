#pragma once
#include <string>
#include <iostream>
#include <fstream>

using namespace std;

namespace Military {

    class MilitaryUnit {
    protected:
        string surname;
        string company;
        string rank;
        string birthDate;
        string enlistDate;
        string unit;

    public:
        static int count;

        MilitaryUnit(string, string, string, string, string, string);
        virtual ~MilitaryUnit();

        string getSurname() const;

        virtual float getIncome() const = 0;
        virtual string getType() const = 0;

        virtual void print() const;
        virtual void save(ofstream&) const;

        friend ostream& operator<<(ostream&, const MilitaryUnit&);
    };

}
