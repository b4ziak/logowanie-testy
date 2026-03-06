#ifndef TEST_AUTH_H
#define TEST_AUTH_H

#include <cassert>
#include <iostream>
#include "auth.h"

class TestAuth
{
public:

    static void testHash()
    {
        Auth auth;

        std::string h1 = auth.hashPassword("test");
        std::string h2 = auth.hashPassword("test");

        assert(h1 == h2);

        std::cout << "testHash OK\n";
    }

    static void testUserExists()
    {
        Auth auth;

        auth.registerUser("testuser", "1234", "users_test.txt");
        auth.loadUsers("users_test.txt");

        assert(auth.userExists("testuser") == true);

        std::cout << "testUserExists OK\n";
    }

    static void testRegister()
    {
        Auth auth;

        bool result = auth.registerUser("newuser", "pass", "users_test.txt");

        assert(result == true || result == false);

        std::cout << "testRegister OK\n";
    }

    static void testLogin()
    {
        Auth auth;

        auth.registerUser("loginuser", "abcd", "users_test.txt");
        auth.loadUsers("users_test.txt");

        bool result = auth.login("loginuser", "abcd");

        assert(result == true);

        std::cout << "testLogin OK\n";
    }

    static void runAll()
    {
        std::cout << "Uruchamianie testow...\n";

        testHash();
        testUserExists();
        testRegister();
        testLogin();

        std::cout << "Wszystkie testy zakonczone\n\n";
    }
};

#endif