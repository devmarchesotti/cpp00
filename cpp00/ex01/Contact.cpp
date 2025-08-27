#include "Contact.hpp"

Contact::Contact(void) {}

Contact::Contact(std::string fn, std::string ln, std::string pn, std::string nn, std::string ds)
{
    firstName = fn;
    lastName = ln;
    phoneNumber = pn;
    nickName = nn;
    darkestSecret = ds;
}
std::string Contact::getFirstName(void)
{
    return firstName;
}
std::string Contact::getLastName(void)
{
    return lastName; 
}
std::string Contact::getPhoneNumber(void)
{
    return phoneNumber;
}
std::string Contact::getNickName(void)
{
    return nickName;
}
std::string Contact::getDarkestSecret(void)
{
    return darkestSecret;
}
