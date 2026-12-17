#include <iostream>
#include <string>

int main()
{
    // Загаданное слово
    const std::string secret_word{ "raspberry" };
    std::string user_guess{};

    do
    {
        std::cout << "Guess the word: ";
        std::cin >> user_guess;

        if (user_guess != secret_word)
        {
            std::cout << "Wrong\n";
        }
    } while (user_guess != secret_word);

    std::cout << "Correct! You win! The chosen word — " << secret_word << std::endl;

    return EXIT_SUCCESS;
}