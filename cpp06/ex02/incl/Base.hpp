#ifndef BASE_HPP
# define BASE_HPP

# include <iostream>
# include <cstdlib> // For std::rand and std::srand
# include <ctime>   // For std::time
# include <exception>

class Base {
public:
    virtual ~Base() {} // Public virtual destructor
};

class A : public Base {};
class B : public Base {};
class C : public Base {};


void identify(Base &p);
void identify(Base *p);
Base* generate();

#endif