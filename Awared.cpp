#include "Awared.h"
namespace Military {

    Awarded::Awarded(string s, string c, string r, string b,
        string e, string u,
        string a, double p, double bon)
        : MilitaryUnit(s, c, r, b, e, u),
        award(a), prize(p), bonus(bon) {
    }

    float Awarded::getIncome() const {
        return prize + bonus;
    }

    string Awarded::getType() const {
        return "Awarded";
    }

    void Awarded::print() const {
        MilitaryUnit::print();
        cout << " | " << award
            << " | Sum: " << getIncome() << endl;
    }

    void Awarded::save(ofstream& out) const {
        out << "AWARDED\n";
        MilitaryUnit::save(out);
        out << award << endl << prize << endl << bonus << endl;
    }

}