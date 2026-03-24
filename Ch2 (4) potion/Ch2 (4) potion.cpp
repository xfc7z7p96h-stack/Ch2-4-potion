
#include <iostream>
#include "Potion.h"

int main()
{
    PotionManager pM;
   
    

    int manager = 1;
    do
    {
        int result;
        std::cout << std::endl << "[1.Make Potion // 2.Search Potion // 3. End Game ] " << std::endl << "result:";
        std::cin >> result;
        std::cin.ignore(1000, '\n');


        switch (result)
        {
        case 1:
        {
            std::string p, f, s;
            std::cout << std::endl << "Write Potion name and potion ingredients!!" << std::endl << "Potion Name:";
            getline(std::cin, p);
            std::cout << std::endl << "Write Potion name and potion ingredients!!" << std::endl << "First Ingredient Name:";
            getline(std::cin, f);
            std::cout << std::endl << "Write Potion name and potion ingredients!!" << std::endl << "Second Ingredient Name:";
            getline(std::cin, s);
            std::unique_ptr<Potion> newPlayerPotion = std::make_unique<Potion>(p, f, s);
            pM.AddPotion(std::move(newPlayerPotion));
            break;
        }
        case 2:
        {
            std::string k;
            std::cout << std::endl << "Write keyword you are looking for:";
            getline(std::cin, k);
            pM.Search(k);
            break;
        }
        case 3:
        {
            manager = 0;
            break;
        }


        }
    } while (manager);

}

