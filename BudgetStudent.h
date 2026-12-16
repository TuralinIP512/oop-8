#ifndef BUDGETSTUDENT_H
#define BUDGETSTUDENT_H

#include "Student.h"

class BudgetStudent : public Student {
private:
    int scholarship_;
    static int count_;

public:
    BudgetStudent(const std::string& name, int scholarship);
    ~BudgetStudent();

    BudgetStudent(const BudgetStudent&) = delete;
    BudgetStudent& operator=(const BudgetStudent&) = delete;

    std::string getStatus() const override;
    int getScholarship() const;
    int getTuition() const override;

    static int getCount();
};

#endif