#pragma once
#include "MilitaryUnit.h"
namespace Military {

    class Awarded : public MilitaryUnit {
        string award;
        float prize;
        float bonus;

    public:
        Awarded(string, string, string, string, string, string,
            string, double, double);

        float getIncome() const override;
        string getType() const override;

        void print() const override;
        void save(ofstream&) const override;
    };

}
