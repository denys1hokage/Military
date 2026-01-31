#include "CommandOrg.h"

namespace Military {

    CommandOrg::CommandOrg(string s, string c, string r, string b,
        string e, string u,
        string d, string p, int exp, double bon)
        : MilitaryUnit(s, c, r, b, e, u),
        district(d), position(p),
        experience(exp), bonus(bon) {
    }

    float CommandOrg::getIncome() const {
        return bonus;
    }

    string CommandOrg::getType() const {
        return "Governing bodies";
    }

    void CommandOrg::print() const {
        MilitaryUnit::print();
        cout << " | " << district << " | " << position
            << " |Surcharge: " << bonus << endl;
    }

    void CommandOrg::save(ofstream& out) const {
        out << "COMMAND\n";
        MilitaryUnit::save(out);
        out << district << endl << position << endl
            << experience << endl << bonus << endl;
    }

}