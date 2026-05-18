/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 16:13:09 by bde-luce          #+#    #+#             */
/*   Updated: 2026/05/18 11:40:06 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Array.hpp"

#include <iostream>
#include <string>


int	main(void)
{
	std :: cout << "===== Empty array =====\n";
	Array<int> empty;
	std::cout << "empty.size() = " << empty.size() << "\n";
	try
	{
		std::cout << empty[0] << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception on empty[0]: " << e.what() << "\n";
	}

	std :: cout << "\n===== Array of ints - default initialization =====\n";
	Array<int> a(5);
	std::cout << "a.size() = " << a.size() << "\n";
	for (unsigned int i = 0; i < a.size(); i++)
		std::cout << "a[" << i << "] = " << a[i] << "\n";

	std :: cout << "\n===== Writing and reading ints =====\n";
	for (unsigned int i = 0; i < a.size(); i++)
		a[i] = static_cast<int>(i * 10);
	for (unsigned int i = 0; i < a.size(); i++)
		std::cout << "a[" << i << "] = " << a[i] << "\n";

	std :: cout << "\n===== Out of range access =====\n";
	try
	{
		std::cout << a[42] << "\n";
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception on a[42]: " << e.what() << "\n";
	}

	std :: cout << "\n===== Copy constructor - deep copy =====\n";
	Array<int> copy(a);
	std::cout << "Before change:\n";
	std::cout << "a[0] = " << a[0] << "\n";
	std::cout << "copy[0] = " << copy[0] << "\n";

	a[0] = 999;

	std::cout << "After changing a[0]:\n";
	std::cout << "a[0] = " << a[0] << "\n";
	std::cout << "copy[0] = " << copy[0] << "\n";

	std :: cout << "\n===== Assignment operator - deep copy =====\n";
	Array<int> assigned;
	assigned = a;

	std::cout << "Before change:\n";
	std::cout << "a[1] = " << a[1] << "\n";
	std::cout << "assigned[1] = " << assigned[1] << "\n";

	a[1] = 555;

	std::cout << "After changing a[1]:\n";
	std::cout << "a[1] = " << a[1] << "\n";
	std::cout << "assigned[1] = " << assigned[1] << "\n";

	std :: cout << "\n===== Const access =====\n";
	const Array<int> constCopy(copy);
	std::cout << "constCopy.size() = " << constCopy.size() << "\n";
	for (unsigned int i = 0; i < constCopy.size(); i++)
		std::cout << "constCopy[" << i << "] = " << constCopy[i] << "\n";

	std :: cout << "\n===== Array of strings =====\n";
	Array<std::string> words(3);
	words[0] = "ola";
	words[1] = "mundo";
	words[2] = "cpp";
	for (unsigned int i = 0; i < words.size(); i++)
		std::cout << "words[" << i << "] = " << words[i] << "\n";

	std :: cout << "\n===== String copy independence =====\n";
	Array<std::string> wordsCopy(words);
	words[0] = "changed";

	std::cout << "words[0] = " << words[0] << "\n";
	std::cout << "wordsCopy[0] = " << wordsCopy[0] << "\n";

	return (0);
}
