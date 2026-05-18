/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 17:45:17 by bde-luce          #+#    #+#             */
/*   Updated: 2026/05/18 11:11:12 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include "../inc/iter.hpp"

void printInt(const int& x)
{
	std::cout << x << " ";
}

void doubleInt(int& x)
{
	x *= 2;
}

void printString(const std::string& s)
{
	std::cout << s << " ";
}

void addExclamation(std::string& s)
{
	s += "!";
}

int main(void)
{
	std::cout << "===== ints - const function =====\n";
	int intArray[] = {1, 2, 3, 4, 5};
	size_t intLen = sizeof(intArray) / sizeof(intArray[0]);
	iter(intArray, intLen, printInt);
	std::cout << "\n\n";

	std::cout << "===== ints - modifying function =====\n";
	iter(intArray, intLen, doubleInt);
	iter(intArray, intLen, printInt);
	std::cout << "\n\n";

	std::cout << "===== const ints - const function =====\n";
	const int constIntArray[] = {10, 20, 30, 40};
	size_t constIntLen = sizeof(constIntArray) / sizeof(constIntArray[0]);
	iter(constIntArray, constIntLen, printInt);
	std::cout << "\n\n";

	std::cout << "===== strings - const function =====\n";
	std::string strArray[] = {"ola", "mundo", "cpp"};
	size_t strLen = sizeof(strArray) / sizeof(strArray[0]);
	iter(strArray, strLen, printString);
	std::cout << "\n\n";

	std::cout << "===== strings - modifying function =====\n";
	iter(strArray, strLen, addExclamation);
	iter(strArray, strLen, printString);
	std::cout << "\n";

	// should not compile:
	// iter(constIntArray, constIntLen, doubleInt);

	return 0;
}
