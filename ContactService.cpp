#include "ContactService.h"

namespace Military {

    ContractService::ContractService(string s, string c, string r, string b,
        string e, string u,
        int p, string d, string pr, double sal)
        : MilitaryUnit(s, c, r, b, e, u),
        period(p), contractDate(d),
        protocol(pr), salary(sal) {
    }

    float ContractService::getIncome() const {
        return salary;
    }

    string ContractService::getType() const {
        return "Contract service";
    }

    void ContractService::print() const {
        MilitaryUnit::print();
        cout << " | Salary: " << salary << endl;
    }

    void ContractService::save(ofstream& out) const {
        out << "CONTRACT\n";
        MilitaryUnit::save(out);
        out << period << endl << contractDate << endl
            << protocol << endl << salary << endl;
    }

}
