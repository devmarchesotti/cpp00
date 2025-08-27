#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP
#include "Contact.hpp"
# include <string>
# include <iostream>
# include <iomanip>
# include <limits>
# include <cstdlib>
class PhoneBook
{
private:
    Contact contacts[8];
    int count;
    int currentIndex;
public:
    PhoneBook();
    void search();
    void addContact(std::string firstName, std::string lastName, std::string phoneNumber, std::string nickName, std::string darkestSecret);
};

#endif
