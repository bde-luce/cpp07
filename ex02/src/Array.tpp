/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bde-luce <bde-luce@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 16:50:17 by bde-luce          #+#    #+#             */
/*   Updated: 2026/05/18 11:39:48 by bde-luce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
Array<T> :: Array()
	: m_array (new T[0]), m_size (0)
{
	
}

template <typename T>
Array<T> :: Array(unsigned int n)
	: m_array (new T[n]()), m_size (n)
{
	
}

template <typename T>
Array<T> :: Array(const Array<T>& other)
	: m_array (new T[other.m_size]()), m_size (other.m_size)
{
	for (unsigned int i = 0; i < m_size; i++)
		m_array[i] = other.m_array[i];
}

template <typename T>
Array<T>& Array<T> :: operator=(const Array<T>& other)
{
	if (this != &other)
	{
		delete [] m_array;
		m_array = new T[other.m_size]();
		for (unsigned int i = 0; i < other.m_size; i++)
			m_array[i] = other.m_array[i];
		m_size = other.m_size;
	}

	return *this;
}

template <typename T>
Array<T> :: ~Array()
{
	delete [] m_array;
}

template <typename T>
T&	Array<T> :: operator[](unsigned int n)
{
	if (n < m_size)
		return (m_array[n]);
	throw IndexOutOfRange();
}

template <typename T>
const T&	Array<T> :: operator[](unsigned int n) const
{
	if (n < m_size)
		return (m_array[n]);
	throw IndexOutOfRange();
}

template <typename T>
const char* Array<T> :: IndexOutOfRange :: what() const throw()
{
	return "Index is out of range";
}

template <typename T>
unsigned int	Array<T> :: size() const
{
	return (m_size);
}