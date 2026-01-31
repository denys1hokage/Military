#pragma once
#include "MilitaryUnit.h"

namespace Military {

    class CommandOrg : public MilitaryUnit {
        string district;
        string position;
        int experience;
        float bonus;

    public:
        CommandOrg(string, string, string, string, string, string,
            string, string, int, double);

        float getIncome() const override;
        string getType() const override;

        void print() const override;
        void save(ofstream&) const override;
    };

}