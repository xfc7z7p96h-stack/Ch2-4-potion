#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <memory>

class Potion
{
	std::string name;
	std::string firstIngredient;
	std::string secondIngredient;

public:
	Potion(std::string n, std::string f, std::string s) : name(n), firstIngredient(f), secondIngredient(s) {};
	std::string GetName();
	std::string GetFirstIngredient();
	std::string GetSecondIngredient();
};

class PotionManager
{
	std::vector<std::unique_ptr<Potion>> potionInven;

public:
	PotionManager();
	void AddPotion(std::unique_ptr<Potion> potion);
	void PrintAllPotionInfo();
	void Search(std::string& keyword)const;
};



