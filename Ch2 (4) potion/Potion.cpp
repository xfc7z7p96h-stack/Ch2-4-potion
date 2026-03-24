#include "Potion.h"

std::string Potion::GetName()
{
	return name;
}
std::string Potion::GetFirstIngredient()
{
	return firstIngredient;
}
std::string Potion::GetSecondIngredient()
{
	return secondIngredient;
}


PotionManager::PotionManager()
{
	potionInven.reserve(10u);
}
void PotionManager::AddPotion(std::unique_ptr<Potion> potion)
{
	potionInven.push_back(std::move(potion));
}
void PotionManager::PrintAllPotionInfo()
{
	for (int i = 0; i < potionInven.size(); ++i)
	{
		std::cout << std::endl << "Name:" << potionInven[i]->GetName() << "//" << "First Ingredient:" << potionInven[i]->GetFirstIngredient() << "//" << "Second Ingredient:" << potionInven[i]->GetSecondIngredient();
	}
}
void PotionManager::Search(std::string& keyword)const
{
	for (int i = 0; i < potionInven.size(); ++i)
	{
		if (potionInven[i]->GetName().find(keyword) != std::string::npos || potionInven[i]->GetFirstIngredient().find(keyword) != std::string::npos || potionInven[i]->GetSecondIngredient().find(keyword) != std::string::npos)
		{
			std::cout << std::endl << "Name:" << potionInven[i]->GetName() << "//" << "First Ingredient:" << potionInven[i]->GetFirstIngredient() << "//" << "Second Ingredient:" << potionInven[i]->GetSecondIngredient();
		}
		else
		{
			std::cout << std::endl << "not found";
		}
	}
}

