#ifndef USER_H
#define USER_H

#include <string>

class User {
public:
    std::string username;
    std::string passwordHash;

    User(std::string u, std::string p);
};

#endif