#include "PhoneBook.hpp"
#include <iostream>

void PhoneBook::addContact(std::string firstName, std::string lastName, std::string phoneNumber, std::string nickName, std::string darkestSecret)
{
   if (this->count < 8) {
        this->contacts[this->count] = Contact(firstName, lastName, phoneNumber, nickName, darkestSecret);
        this->count++;
        std::cout << "[DEBUG] Contato adicionado. Total: " << this->count << std::endl;
    }
    else {
        this->contacts[this->currentIndex] = Contact(firstName, lastName, phoneNumber, nickName, darkestSecret);
        this->currentIndex = (this->currentIndex + 1) % 8;
        std::cout << "[DEBUG] Contato substituído. Total: " << this->count << std::endl;
    }
    std::cout << "Contact added successfully." << std::endl;
    std::cout << "Current number of contacts: " << this->count << std::endl;
    std::cout << "Current index for new contact: " << this->currentIndex << std::endl;
}   

PhoneBook::PhoneBook(){
    currentIndex = 0;
    count = 0;
}
std::string truncate(const std::string& str) {
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return str;
}

void PhoneBook::search() {
    if (this->count == 0) {
        std::cout << "PhoneBook is empty." << std::endl;
        return;
    }
    std::cout << "|-------------------------------------------|" << std::endl;
    std::cout << "|  Index   |First Name| Last Name| Nickname |" << std::endl;
    std::cout << "|-------------------------------------------|" << std::endl;
    for (int i = 0; i < this->count; ++i) {
        std::cout << "|"
                  << std::setw(10) << i << "|"
                  << std::setw(10) << truncate(this->contacts[i].getFirstName()) << "|"
                  << std::setw(10) << truncate(this->contacts[i].getLastName()) << "|"
                  << std::setw(10) << truncate(this->contacts[i].getNickName()) << "|" << std::endl;
    }
    std::cout << "|-------------------------------------------|" << std::endl;
    std::cout << "Enter the index of the contact to display: ";
    std::string input;
    std::getline(std::cin, input);
    int idx = std::atoi(input.c_str());
    if (input.empty() || !std::isdigit(input[0]) || idx < 0 || idx >= this->count) {
        std::cout << "Invalid input. Please enter a valid index." << std::endl;
        return;
    }
    std::cout << "Index: " << idx
              << ", First Name: " << contacts[idx].getFirstName()
              << ", Last Name: " << contacts[idx].getLastName()
              << ", Phone Number: " << contacts[idx].getPhoneNumber()
              << ", Nickname: " << contacts[idx].getNickName()
              << ", Darkest Secret: " << contacts[idx].getDarkestSecret()
              << std::endl;
}
