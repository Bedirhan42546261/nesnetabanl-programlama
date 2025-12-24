#include "User.h"
#include <cstring>

int User::nextUserId = 1;

User::User(const char* username,
    const char* password,
    const char* email)
    : userId(nextUserId++)
{
    this->username = new char[strlen(username) + 1];
    strcpy_s(this->username, strlen(username) + 1, username);

    this->password = new char[strlen(password) + 1];
    strcpy_s(this->password, strlen(password) + 1, password);

    this->email = new char[strlen(email) + 1];
    strcpy_s(this->email, strlen(email) + 1, email);
}

User::~User() {
    delete[] username;
    delete[] password;
    delete[] email;
}

int User::getUserId() const {
    return userId;
}

const char* User::getUsername() const {
    return username;
}

const char* User::getPassword() const {
    return password;
}

const char* User::getEmail() const {
    return email;
}

void User::setUsername(const char* username) {
    delete[] this->username;
    this->username = new char[strlen(username) + 1];
    strcpy_s(this->username, strlen(username) + 1, username);
}

void User::setPassword(const char* password) {
    delete[] this->password;
    this->password = new char[strlen(password) + 1];
    strcpy_s(this->password, strlen(password) + 1, password);
}

void User::setEmail(const char* email) {
    delete[] this->email;
    this->email = new char[strlen(email) + 1];
    strcpy_s(this->email, strlen(email) + 1, email);
}
 