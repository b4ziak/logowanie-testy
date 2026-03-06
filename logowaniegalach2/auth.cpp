#include "auth.h"
#include <fstream>
#include <iostream>
#include <sstream>
#include <functional>

Auth::Auth() {}

void Auth::loadUsers(std::string filename)
{
    users.clear();

    std::ifstream file(filename);
    std::string line;

    while (getline(file, line))
    {
        std::stringstream ss(line);
        std::string user, pass;

        getline(ss, user, ',');
        getline(ss, pass, ',');

        users.push_back(User(user, pass));
    }
}

std::string Auth::hashPassword(std::string password)
{
    std::hash<std::string> hasher;
    return std::to_string(hasher(password));
}

bool Auth::userExists(std::string username)
{
    for (auto& u : users)
    {
        if (u.username == username)
            return true;
    }
    return false;
}

bool Auth::registerUser(std::string username, std::string password, std::string filename)
{
    if (userExists(username))
        return false;

    std::string hashed = hashPassword(password);

    std::ofstream file(filename, std::ios::app);

    if (!file)
        return false;

    file << username << "," << hashed << "\n";

    users.push_back(User(username, hashed));

    return true;
}

bool Auth::login(std::string username, std::string password)
{
    std::string hashed = hashPassword(password);

    for (auto& u : users)
    {
        if (u.username == username && u.passwordHash == hashed)
            return true;
    }

    return false;
}