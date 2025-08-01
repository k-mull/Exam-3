#ifndef MAGE_H
#define MAGE_H
#include "Job.h"
#include <vector>
class Mage :
    public Job
{
private:
   vector<string> spellbook;
public:
    Mage();
    void castSpell(string spell);
    string peckSpell();
    void attack() override;
};
#endif

