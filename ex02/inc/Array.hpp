/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 16:13:03 by bde-luce          #+#    #+#             */
/*   Updated: 2026/04/07 20:01:09 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <exception>

template <typename T>
class Array
{
	T*				m_array;
	unsigned int	m_size;
	
	public:

	Array();
	Array(unsigned int n);
	Array(const Array& other);
	Array& operator=(const Array& other);
	~Array();

	T&	operator[](unsigned int n);
	const T&	operator[](unsigned int n) const;

	class IndexOutOfRange : public std :: exception
	{
		public:
		
		const char* what() const throw();
	};

	unsigned int	size() const;
};

#include "../src/Array.tpp"

#endif