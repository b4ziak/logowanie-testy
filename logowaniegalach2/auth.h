#ifndef AUTH_H
#define AUTH_H

#include <string>
#include <vector>
#include "user.h"

class Auth {
private:
    std::vector<User> users;

public:
    Auth();

    void loadUsers(std::string filename);

    bool login(std::string username, std::string password);

    bool registerUser(std::string username, std::string password, std::string filename);

    std::string hashPassword(std::string password);

    bool userExists(std::string username);
};

#endif