#pragma once
#include "MilitaryUnit.h"
namespace Military {

    class ContractService : public MilitaryUnit {
        int period;
        string contractDate;
        string protocol;
        float salary;

    public:
        ContractService(string, string, string, string, string, string,
            int, string, string, double);

        float getIncome() const override;
        string getType() const override;

        void print() const override;
        void save(ofstream&) const override;
    };

}