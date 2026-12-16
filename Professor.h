#ifndef PROFESSOR_H
#define PROFESSOR_H

#include <string>

class Professor {
private:
    std::string name_;
    static int count_;


public:
    explicit Professor(const std::string& name);
    ~Professor();
    Professor(const Professor&) = delete;
    Professor& operator=(const Professor&) = delete;
    static int getCount();
    const std::string& getName() const;
};

#endif