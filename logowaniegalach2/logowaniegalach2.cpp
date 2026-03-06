#include <iostream>
#include "auth.h"
#include "TestAuth.h"

int main()
{
    // uruchomienie testów
    TestAuth::runAll();

    Auth auth;
    const std::string file = "users.txt";

    auth.loadUsers(file);

    while (true)
    {
        int choice;

        std::cout << "\n1. Logowanie\n";
        std::cout << "2. Rejestracja\n";
        std::cout << "3. Wyjscie\n";
        std::cout << "Wybor: ";

        std::cin >> choice;

        if (choice == 1)
        {
            std::string username;
            std::string password;

            std::cout << "Login: ";
            std::cin >> username;

            std::cout << "Haslo: ";
            std::cin >> password;

            if (auth.login(username, password))
                std::cout << "Zalogowano poprawnie\n";
            else
                std::cout << "Bledne dane\n";
        }

        else if (choice == 2)
        {
            std::string username;
            std::string password;

            std::cout << "Nowy login: ";
            std::cin >> username;

            std::cout << "Nowe haslo: ";
            std::cin >> password;

            if (auth.registerUser(username, password, file))
                std::cout << "Uzytkownik zarejestrowany\n";
            else
                std::cout << "Uzytkownik juz istnieje\n";
        }

        else if (choice == 3)
        {
            break;
        }
    }

    return 0;
}