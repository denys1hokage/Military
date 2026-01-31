#include "MilitaryUnit.h"

namespace Military {

    int MilitaryUnit::count = 0;

    MilitaryUnit::MilitaryUnit(string s, string c, string r,
        string b, string e, string u)
        : surname(s), company(c), rank(r),
        birthDate(b), enlistDate(e), unit(u) {
        count++;
    }

    MilitaryUnit::~MilitaryUnit() {
        count--;
    }

    string MilitaryUnit::getSurname() const {
        return surname;
    }

    void MilitaryUnit::print() const {
        cout << surname << " | " << rank << " | " << unit;
    }

    void MilitaryUnit::save(ofstream& out) const {
        out << surname << endl << company << endl << rank << endl
            << birthDate << endl << enlistDate << endl << unit << endl;
    }

    ostream& operator<<(ostream& os, const MilitaryUnit& m) {
        m.print();
        return os;
    }

}