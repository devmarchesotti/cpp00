#ifndef CONTACT_HPP
#define CONTACT_HPP
#include <string>

class Contact 
{
private:
    std::string firstName;
    std::string lastName;
    std::string phoneNumber;
    std::string nickName;
    std::string darkestSecret;
public:
    Contact(void);
    Contact(std::string firstName, std::string lastName, std::string phoneNumber, std::string nickName, std::string darkestSecret);
    std::string getFirstName(void);
    std::string getLastName(void);
    std::string getPhoneNumber(void);
    std::string getNickName(void);
    std::string getDarkestSecret(void);
};
#endif // CONTACT_H
